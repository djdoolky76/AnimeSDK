#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG::Dyeing { class ColorGroupData; }

#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA41AB20)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA41AB60)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__GETGROUPSUSINGCOLORBLOCK_B__68_1_OFFSET UNITYSDK_OFFSET(0xA41AB70)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int DyeingSystemEditorData___c_TypeDefinitionIndex = 24841;

	class DyeingSystemEditorData___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::miHoYo::HYG::Dyeing::ColorGroupData*, ::System::Boolean>** StaticGet___9__68_1()
		{
			return (::System::Func_2<::miHoYo::HYG::Dyeing::ColorGroupData*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DyeingSystemEditorData___c_TypeDefinitionIndex)->GetStaticField(0xA2C0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DyeingSystemEditorData___c_TypeDefinitionIndex)->GetStaticField(0xA2C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetGroupsUsingColorBlock_b__68_1(::miHoYo::HYG::Dyeing::ColorGroupData* EFF8E71D90A1BC5E)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Dyeing::ColorGroupData*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA___C__GETGROUPSUSINGCOLORBLOCK_B__68_1_OFFSET))(this, EFF8E71D90A1BC5E);
		}
	};
}
