#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UI/RedPointType.h"

class TaskMemoNodeData;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LUABRIDGE_CSMEMOMANAGERUTIL_AWARDITEMIDSORT_OFFSET UNITYSDK_OFFSET(0xCBFF970)
#define MIHOYO_HYG_LUABRIDGE_CSMEMOMANAGERUTIL_GETREDPOINTTYPEBYMEMOTABTYPE_OFFSET UNITYSDK_OFFSET(0xCBFFD10)
#define MIHOYO_HYG_LUABRIDGE_CSMEMOMANAGERUTIL_GETTOPMEMONODEDATA_OFFSET UNITYSDK_OFFSET(0xCBFFAE0)
#define MIHOYO_HYG_LUABRIDGE_CSMEMOMANAGERUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xCBFFBC0)
#define MIHOYO_HYG_LUABRIDGE_CSMEMOMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xCBFFD00)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsMemoManagerUtil_TypeDefinitionIndex = 15689;

	class CsMemoManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMEMOMANAGERUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* AwardItemIdSort(::System::Collections::Generic::List_1<::System::UInt32>* F2ADE7643E8DDD46)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMEMOMANAGERUTIL_AWARDITEMIDSORT_OFFSET))(F2ADE7643E8DDD46);
		}

		static ::TaskMemoNodeData* GetTopMemoNodeData()
		{
			return ((::TaskMemoNodeData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMEMOMANAGERUTIL_GETTOPMEMONODEDATA_OFFSET))();
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMEMOMANAGERUTIL_ISNULL_OFFSET))();
		}

		static ::miHoYo::HYG::UI::RedPointType GetRedPointTypeByMemoTabType(::System::UInt32 E67143C03E42E2C3)
		{
			return ((::miHoYo::HYG::UI::RedPointType(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSMEMOMANAGERUTIL_GETREDPOINTTYPEBYMEMOTABTYPE_OFFSET))(E67143C03E42E2C3);
		}
	};
}
