#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG { class DOActionClipConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA7A9390)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA7A93D0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES___C__UPDATEEXTERNALDATA_B__16_0_OFFSET UNITYSDK_OFFSET(0xA7A93E0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES___C__UPDATEEXTERNALDATA_B__16_1_OFFSET UNITYSDK_OFFSET(0xA7A9460)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOActionUtilities___c_TypeDefinitionIndex = 2991;

	class DOActionUtilities___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::miHoYo::HYG::DOActionClipConfigBase*>** StaticGet___9__16_1()
		{
			return (::System::Comparison_1<::miHoYo::HYG::DOActionClipConfigBase*>**)Il2CppClass::FromTypeDefinitionIndex(DOActionUtilities___c_TypeDefinitionIndex)->GetStaticField(0xA880, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::DOActionClipConfigBase*>** StaticGet___9__16_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::DOActionClipConfigBase*>**)Il2CppClass::FromTypeDefinitionIndex(DOActionUtilities___c_TypeDefinitionIndex)->GetStaticField(0xA888, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DOActionUtilities___c_TypeDefinitionIndex)->GetStaticField(0xA890, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _UpdateExternalData_b__16_0(::miHoYo::HYG::DOActionClipConfigBase* BF834F5665C88EA2, ::miHoYo::HYG::DOActionClipConfigBase* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES___C__UPDATEEXTERNALDATA_B__16_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _UpdateExternalData_b__16_1(::miHoYo::HYG::DOActionClipConfigBase* BF834F5665C88EA2, ::miHoYo::HYG::DOActionClipConfigBase* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONUTILITIES___C__UPDATEEXTERNALDATA_B__16_1_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
