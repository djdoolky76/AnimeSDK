#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/OpenStateType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_OPENSTATEUTIL_CONVERTSTRINGTOSTATETYPEVALUE_OFFSET UNITYSDK_OFFSET(0x8C0FD90)
#define MIHOYO_HYG_OPENSTATEUTIL_CONVERTSTRINGTOSTATETYPE_OFFSET UNITYSDK_OFFSET(0x8C0F880)
#define MIHOYO_HYG_OPENSTATEUTIL_GETCONDITIONISOPEN_OFFSET UNITYSDK_OFFSET(0x8C0F5E0)
#define MIHOYO_HYG_OPENSTATEUTIL_GETOPENSTATECONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x8C0FE30)
#define MIHOYO_HYG_OPENSTATEUTIL_GETSTATEISOPEN_1_OFFSET UNITYSDK_OFFSET(0x8C10580)
#define MIHOYO_HYG_OPENSTATEUTIL_GETSTATEISOPEN_2_OFFSET UNITYSDK_OFFSET(0x8C10820)
#define MIHOYO_HYG_OPENSTATEUTIL_GETSTATEISOPEN_OFFSET UNITYSDK_OFFSET(0x8C0FC50)
#define MIHOYO_HYG_OPENSTATEUTIL_GETSTATEOPENTIME_1_OFFSET UNITYSDK_OFFSET(0x8C0FB10)
#define MIHOYO_HYG_OPENSTATEUTIL_GETSTATEOPENTIME_2_OFFSET UNITYSDK_OFFSET(0x8C106E0)
#define MIHOYO_HYG_OPENSTATEUTIL_GETSTATEOPENTIME_OFFSET UNITYSDK_OFFSET(0x8C0F720)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OpenStateUtil_TypeDefinitionIndex = 2046;

	class OpenStateUtil : public ::System::Object
	{
	public:
		// static const ::System::String* OpenTargetStateActionName; // 0x0

		static ::System::Boolean GetConditionIsOpen(::System::Int32 FA16A60531B2FF62)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEUTIL_GETCONDITIONISOPEN_OFFSET))(FA16A60531B2FF62);
		}

		static ::System::Int32 GetStateOpenTime(::System::String* AAB6391AC9450359)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEUTIL_GETSTATEOPENTIME_OFFSET))(AAB6391AC9450359);
		}

		static ::System::Int32 GetStateOpenTime_1(::System::Int32 F563FE69D0AC9CC6)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEUTIL_GETSTATEOPENTIME_1_OFFSET))(F563FE69D0AC9CC6);
		}

		static ::System::Boolean GetStateIsOpen(::Proto::OpenStateType F563FE69D0AC9CC6)
		{
			return ((::System::Boolean(*)(::Proto::OpenStateType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEUTIL_GETSTATEISOPEN_OFFSET))(F563FE69D0AC9CC6);
		}

		static ::System::Int32 ConvertStringToStateTypeValue(::System::String* AAB6391AC9450359)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEUTIL_CONVERTSTRINGTOSTATETYPEVALUE_OFFSET))(AAB6391AC9450359);
		}

		static ::System::String* GetOpenStateConditionTree(::System::String* F54DD47609ED57D1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEUTIL_GETOPENSTATECONDITIONTREE_OFFSET))(F54DD47609ED57D1);
		}

		static ::System::Boolean GetStateIsOpen_1(::System::String* AAB6391AC9450359)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEUTIL_GETSTATEISOPEN_1_OFFSET))(AAB6391AC9450359);
		}

		static ::Proto::OpenStateType ConvertStringToStateType(::System::String* AAB6391AC9450359)
		{
			return ((::Proto::OpenStateType(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEUTIL_CONVERTSTRINGTOSTATETYPE_OFFSET))(AAB6391AC9450359);
		}

		static ::System::Int32 GetStateOpenTime_2(::Proto::OpenStateType F563FE69D0AC9CC6)
		{
			return ((::System::Int32(*)(::Proto::OpenStateType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEUTIL_GETSTATEOPENTIME_2_OFFSET))(F563FE69D0AC9CC6);
		}

		static ::System::Boolean GetStateIsOpen_2(::System::Int32 F563FE69D0AC9CC6)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPENSTATEUTIL_GETSTATEISOPEN_2_OFFSET))(F563FE69D0AC9CC6);
		}
	};
}
