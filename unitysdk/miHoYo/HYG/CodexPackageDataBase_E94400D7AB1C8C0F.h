#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG { class CodexItemDataBase; }

#define MIHOYO_HYG_CODEXPACKAGEDATABASE_E94400D7AB1C8C0F_A22E8EE0ED172AFF_OFFSET UNITYSDK_OFFSET(0x8B77530)
#define MIHOYO_HYG_CODEXPACKAGEDATABASE_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x8B774E0)
#define MIHOYO_HYG_CODEXPACKAGEDATABASE_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x8B77520)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexPackageDataBase_E94400D7AB1C8C0F_TypeDefinitionIndex = 20610;

	class CodexPackageDataBase_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Func_2<::miHoYo::HYG::CodexItemDataBase*, ::System::UInt32>** StaticGet_BDD875199E77E5C1()
		{
			return (::System::Func_2<::miHoYo::HYG::CodexItemDataBase*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CodexPackageDataBase_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x7288, 2);
		}
		static ::miHoYo::HYG::CodexPackageDataBase_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::CodexPackageDataBase_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(CodexPackageDataBase_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x7290, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPACKAGEDATABASE_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPACKAGEDATABASE_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::UInt32 A22E8EE0ED172AFF(::miHoYo::HYG::CodexItemDataBase* AA42009FA25CF70C)
		{
			return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::CodexItemDataBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPACKAGEDATABASE_E94400D7AB1C8C0F_A22E8EE0ED172AFF_OFFSET))(this, AA42009FA25CF70C);
		}
	};
}
