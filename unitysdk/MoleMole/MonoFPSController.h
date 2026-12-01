#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine::UI { class Slider; }
namespace UnityEngine::UI { class Text; }

#define MOLEMOLE_MONOFPSCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0x147EC340)
#define MOLEMOLE_MONOFPSCONTROLLER_KPKPMJCPFGE_OFFSET UNITYSDK_OFFSET(0x147EC940)
#define MOLEMOLE_MONOFPSCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0x147EC5D0)
#define MOLEMOLE_MONOFPSCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x147EC8F0)
#define MOLEMOLE_MONOFPSCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x147EC890)

namespace MoleMole
{
	inline static constexpr unsigned int MonoFPSController_TypeDefinitionIndex = 63803;

	class MonoFPSController : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::String** StaticGet_DLGNDJMCPJI()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(MonoFPSController_TypeDefinitionIndex)->GetStaticField(0x52300);
		}
		static ::System::Int32* StaticGet_LDDJHDCIILJ()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoFPSController_TypeDefinitionIndex)->GetStaticField(0x144E0);
		}
		static ::System::Int32* StaticGet_DOCODHDICNH()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoFPSController_TypeDefinitionIndex)->GetStaticField(0x144E4);
		}
		::UnityEngine::UI::Text* KGCEBLMAJAJ; // 0x18
		::UnityEngine::UI::Slider* HEHPBCBCKBG; // 0x20
		::System::Int32 JHOGEJLPBGA; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFPSCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFPSCONTROLLER__CCTOR_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFPSCONTROLLER_AWAKE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFPSCONTROLLER_START_OFFSET))(this);
		}

		::System::Void KPKPMJCPFGE(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFPSCONTROLLER_KPKPMJCPFGE_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
