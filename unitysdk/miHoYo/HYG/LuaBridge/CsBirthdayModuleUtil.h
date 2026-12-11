#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LUABRIDGE_CSBIRTHDAYMODULEUTIL_EVALUATEBLOW_OFFSET UNITYSDK_OFFSET(0xCEB5FD0)
#define MIHOYO_HYG_LUABRIDGE_CSBIRTHDAYMODULEUTIL_GET_BLOWINTENSITY_OFFSET UNITYSDK_OFFSET(0xCEB5DD0)
#define MIHOYO_HYG_LUABRIDGE_CSBIRTHDAYMODULEUTIL_GET_ISBLOWAVAILABLE_OFFSET UNITYSDK_OFFSET(0xCEB62C0)
#define MIHOYO_HYG_LUABRIDGE_CSBIRTHDAYMODULEUTIL_GET_ISBLOWING_OFFSET UNITYSDK_OFFSET(0xCEB64D0)
#define MIHOYO_HYG_LUABRIDGE_CSBIRTHDAYMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xCEB5E80)
#define MIHOYO_HYG_LUABRIDGE_CSBIRTHDAYMODULEUTIL_STARTBLOWDETECT_OFFSET UNITYSDK_OFFSET(0xCEB5C50)
#define MIHOYO_HYG_LUABRIDGE_CSBIRTHDAYMODULEUTIL_STOPBLOWDETECT_OFFSET UNITYSDK_OFFSET(0xCEB6370)
#define MIHOYO_HYG_LUABRIDGE_CSBIRTHDAYMODULEUTIL_SWITCHLOCALCANDLESTATEBYGUIDS_OFFSET UNITYSDK_OFFSET(0xCEB6130)
#define MIHOYO_HYG_LUABRIDGE_CSBIRTHDAYMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xCEB62B0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsBirthdayModuleUtil_TypeDefinitionIndex = 16621;

	class CsBirthdayModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBIRTHDAYMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void StartBlowDetect(::System::Single E5902799094C4B12)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBIRTHDAYMODULEUTIL_STARTBLOWDETECT_OFFSET))(E5902799094C4B12);
		}

		static ::System::Single get_BlowIntensity()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBIRTHDAYMODULEUTIL_GET_BLOWINTENSITY_OFFSET))();
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBIRTHDAYMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::Void EvaluateBlow()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBIRTHDAYMODULEUTIL_EVALUATEBLOW_OFFSET))();
		}

		static ::System::Void SwitchLocalCandleStateByGuids(::System::Collections::Generic::List_1<::System::UInt64>* ABA37572AE7D7A12, ::System::Int32 FC9AA77660EBEAEE)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBIRTHDAYMODULEUTIL_SWITCHLOCALCANDLESTATEBYGUIDS_OFFSET))(ABA37572AE7D7A12, FC9AA77660EBEAEE);
		}

		static ::System::Boolean get_IsBlowAvailable()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBIRTHDAYMODULEUTIL_GET_ISBLOWAVAILABLE_OFFSET))();
		}

		static ::System::Void StopBlowDetect()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBIRTHDAYMODULEUTIL_STOPBLOWDETECT_OFFSET))();
		}

		static ::System::Boolean get_IsBlowing()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSBIRTHDAYMODULEUTIL_GET_ISBLOWING_OFFSET))();
		}
	};
}
