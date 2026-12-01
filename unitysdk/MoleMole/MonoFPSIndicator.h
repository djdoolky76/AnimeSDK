#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine::UI { class Text; }

#define MOLEMOLE_MONOFPSINDICATOR_JFEBDCGEBFP_1_OFFSET UNITYSDK_OFFSET(0x1345EF50)
#define MOLEMOLE_MONOFPSINDICATOR_JFEBDCGEBFP_OFFSET UNITYSDK_OFFSET(0x1345EED0)
#define MOLEMOLE_MONOFPSINDICATOR_START_OFFSET UNITYSDK_OFFSET(0x1345CF90)
#define MOLEMOLE_MONOFPSINDICATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0x1345DF00)
#define MOLEMOLE_MONOFPSINDICATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x1345EEC0)
#define MOLEMOLE_MONOFPSINDICATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1345EE30)

namespace MoleMole
{
	inline static constexpr unsigned int MonoFPSIndicator_TypeDefinitionIndex = 63793;

	class MonoFPSIndicator : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Boolean* StaticGet_CollectAndroidPssMemory()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MonoFPSIndicator_TypeDefinitionIndex)->GetStaticField(0xFE30);
		}
		static ::System::Boolean* StaticGet_dumpAssetMemory()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MonoFPSIndicator_TypeDefinitionIndex)->GetStaticField(0xFE31);
		}
		::System::Single updateInterval; // 0x18
		::System::Single fps; // 0x1C
		::System::Single HFHDJBBMPMH; // 0x20
		::System::Int32 AKDHPNNKNDC; // 0x24
		::System::Single KNGNPCIMLIG; // 0x28
		::System::Int32 NPNCAMEIELC; // 0x2C
		::UnityEngine::UI::Text* OIMLPPMIEAL; // 0x30
		::UnityEngine::UI::Text* DPBNHKNLKBI; // 0x38
		::UnityEngine::UI::Text* MGBLFEJELCH; // 0x40
		::UnityEngine::UI::Text* CLCCCAACCLI; // 0x48
		::UnityEngine::UI::Text* EDPKAJDBGIB; // 0x50
		::UnityEngine::UI::Text* DLCELFOLPDM; // 0x58
		::UnityEngine::UI::Text* IADPANFLBKB; // 0x60
		::UnityEngine::UI::Text* PJHMDPGJOOE; // 0x68
		::UnityEngine::UI::Text* AMLLIMECOOD; // 0x70
		::UnityEngine::UI::Text* OOFOMFMAHMM; // 0x78
		::UnityEngine::UI::Text* MANFOEMMFGD; // 0x80
		::UnityEngine::UI::Text* DDICJIKBOFA; // 0x88
		::UnityEngine::UI::Text* OBOEPGHOPFA; // 0x90
		::Il2CppArray<::System::UInt64>* HOFDFHDNFHA; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFPSINDICATOR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFPSINDICATOR__CCTOR_OFFSET))();
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFPSINDICATOR_START_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFPSINDICATOR_UPDATE_OFFSET))(this);
		}

		static ::System::String* JFEBDCGEBFP(::System::UInt64 DGLDPDOBKLN)
		{
			return ((::System::String*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFPSINDICATOR_JFEBDCGEBFP_OFFSET))(DGLDPDOBKLN);
		}

		static ::System::String* JFEBDCGEBFP_1(::System::Int64 DGLDPDOBKLN)
		{
			return ((::System::String*(*)(::System::Int64))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOFPSINDICATOR_JFEBDCGEBFP_1_OFFSET))(DGLDPDOBKLN);
		}
	};
}
