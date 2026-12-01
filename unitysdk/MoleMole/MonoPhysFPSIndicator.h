#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine::UI { class Text; }

#define MOLEMOLE_MONOPHYSFPSINDICATOR_JFEBDCGEBFP_1_OFFSET UNITYSDK_OFFSET(0x164B65B0)
#define MOLEMOLE_MONOPHYSFPSINDICATOR_JFEBDCGEBFP_OFFSET UNITYSDK_OFFSET(0x164B6560)
#define MOLEMOLE_MONOPHYSFPSINDICATOR_START_OFFSET UNITYSDK_OFFSET(0x164B5EE0)
#define MOLEMOLE_MONOPHYSFPSINDICATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0x164B60E0)
#define MOLEMOLE_MONOPHYSFPSINDICATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x164B6550)
#define MOLEMOLE_MONOPHYSFPSINDICATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x164B64C0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoPhysFPSIndicator_TypeDefinitionIndex = 60110;

	class MonoPhysFPSIndicator : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Boolean* StaticGet_CollectAndroidPssMemory()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MonoPhysFPSIndicator_TypeDefinitionIndex)->GetStaticField(0x16540);
		}
		::System::Single updateInterval; // 0x18
		::System::Single fps; // 0x1C
		::System::Single HFHDJBBMPMH; // 0x20
		::System::Int32 AKDHPNNKNDC; // 0x24
		::System::Single KNGNPCIMLIG; // 0x28
		::System::Int32 NPNCAMEIELC; // 0x2C
		::UnityEngine::UI::Text* OIMLPPMIEAL; // 0x30
		::Il2CppArray<::System::UInt64>* HOFDFHDNFHA; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPHYSFPSINDICATOR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPHYSFPSINDICATOR__CCTOR_OFFSET))();
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPHYSFPSINDICATOR_START_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPHYSFPSINDICATOR_UPDATE_OFFSET))(this);
		}

		static ::System::String* JFEBDCGEBFP(::System::UInt64 DGLDPDOBKLN)
		{
			return ((::System::String*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPHYSFPSINDICATOR_JFEBDCGEBFP_OFFSET))(DGLDPDOBKLN);
		}

		static ::System::String* JFEBDCGEBFP_1(::System::Int64 DGLDPDOBKLN)
		{
			return ((::System::String*(*)(::System::Int64))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPHYSFPSINDICATOR_JFEBDCGEBFP_1_OFFSET))(DGLDPDOBKLN);
		}
	};
}
