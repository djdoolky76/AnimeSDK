#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace miHoYo::HYG { class ScoreData; }
namespace miHoYo::HYG { class SystemScoreData; }

#define MIHOYO_HYG_SCORESYSTEMMODULE_E94400D7AB1C8C0F_ABEC3C089105BD69_OFFSET UNITYSDK_OFFSET(0x8A50F40)
#define MIHOYO_HYG_SCORESYSTEMMODULE_E94400D7AB1C8C0F_B82574AFAF763680_OFFSET UNITYSDK_OFFSET(0x8A50E40)
#define MIHOYO_HYG_SCORESYSTEMMODULE_E94400D7AB1C8C0F_F9FF2B8E06797C80_OFFSET UNITYSDK_OFFSET(0x8A50F20)
#define MIHOYO_HYG_SCORESYSTEMMODULE_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x8A50E10)
#define MIHOYO_HYG_SCORESYSTEMMODULE_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x8A50E30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ScoreSystemModule_E94400D7AB1C8C0F_TypeDefinitionIndex = 20261;

	class ScoreSystemModule_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Func_3<::miHoYo::HYG::SystemScoreData*, ::miHoYo::HYG::ScoreData*, ::System::Boolean>** StaticGet_BC62781361A1C5B3()
		{
			return (::System::Func_3<::miHoYo::HYG::SystemScoreData*, ::miHoYo::HYG::ScoreData*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ScoreSystemModule_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6EB8, 2);
		}
		static ::miHoYo::HYG::ScoreSystemModule_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::ScoreSystemModule_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(ScoreSystemModule_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6EC0, 2);
		}
		static ::System::Func_3<::miHoYo::HYG::SystemScoreData*, ::miHoYo::HYG::ScoreData*, ::System::Boolean>** StaticGet_FB6934DF2BB3750F()
		{
			return (::System::Func_3<::miHoYo::HYG::SystemScoreData*, ::miHoYo::HYG::ScoreData*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ScoreSystemModule_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6EC8, 2);
		}
		static ::System::Func_3<::miHoYo::HYG::SystemScoreData*, ::miHoYo::HYG::ScoreData*, ::System::Boolean>** StaticGet_FADFC35FDD904196()
		{
			return (::System::Func_3<::miHoYo::HYG::SystemScoreData*, ::miHoYo::HYG::ScoreData*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ScoreSystemModule_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6ED0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Boolean B82574AFAF763680(::miHoYo::HYG::SystemScoreData* F901EBDC465C083D, ::miHoYo::HYG::ScoreData* AF8968CC7ECAAA06)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::SystemScoreData*, ::miHoYo::HYG::ScoreData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_E94400D7AB1C8C0F_B82574AFAF763680_OFFSET))(this, F901EBDC465C083D, AF8968CC7ECAAA06);
		}

		::System::Boolean F9FF2B8E06797C80(::miHoYo::HYG::SystemScoreData* F901EBDC465C083D, ::miHoYo::HYG::ScoreData* AF8968CC7ECAAA06)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::SystemScoreData*, ::miHoYo::HYG::ScoreData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_E94400D7AB1C8C0F_F9FF2B8E06797C80_OFFSET))(this, F901EBDC465C083D, AF8968CC7ECAAA06);
		}

		::System::Boolean ABEC3C089105BD69(::miHoYo::HYG::SystemScoreData* F901EBDC465C083D, ::miHoYo::HYG::ScoreData* AF8968CC7ECAAA06)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::SystemScoreData*, ::miHoYo::HYG::ScoreData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCORESYSTEMMODULE_E94400D7AB1C8C0F_ABEC3C089105BD69_OFFSET))(this, F901EBDC465C083D, AF8968CC7ECAAA06);
		}
	};
}
