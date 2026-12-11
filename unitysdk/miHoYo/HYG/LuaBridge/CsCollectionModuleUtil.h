#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TimeDiaryData; }
namespace Proto { class TimeDiaryGroup; }
namespace Proto { class TimeDiaryTask; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_LUABRIDGE_CSCOLLECTIONMODULEUTIL_CLOSELASTTIMEDIARYGROUP_OFFSET UNITYSDK_OFFSET(0xBB39470)
#define MIHOYO_HYG_LUABRIDGE_CSCOLLECTIONMODULEUTIL_GETCOLLECTIONDATA_OFFSET UNITYSDK_OFFSET(0xBB39740)
#define MIHOYO_HYG_LUABRIDGE_CSCOLLECTIONMODULEUTIL_GETDONETASKGROUPNUM_OFFSET UNITYSDK_OFFSET(0xBB391A0)
#define MIHOYO_HYG_LUABRIDGE_CSCOLLECTIONMODULEUTIL_GETTIMEDIARYGROUPBYID_OFFSET UNITYSDK_OFFSET(0xBB395D0)
#define MIHOYO_HYG_LUABRIDGE_CSCOLLECTIONMODULEUTIL_GETTIMEDIARYTASKGROUPDONETIME_OFFSET UNITYSDK_OFFSET(0xBB39A10)
#define MIHOYO_HYG_LUABRIDGE_CSCOLLECTIONMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xBB39050)
#define MIHOYO_HYG_LUABRIDGE_CSCOLLECTIONMODULEUTIL_TIMEDIARYDONATEREQ_OFFSET UNITYSDK_OFFSET(0xBB39300)
#define MIHOYO_HYG_LUABRIDGE_CSCOLLECTIONMODULEUTIL_TRYGETTIMEDIARYTASK_OFFSET UNITYSDK_OFFSET(0xBB398A0)
#define MIHOYO_HYG_LUABRIDGE_CSCOLLECTIONMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xBB39B80)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsCollectionModuleUtil_TypeDefinitionIndex = 9974;

	class CsCollectionModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOLLECTIONMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOLLECTIONMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::Int32 GetDoneTaskGroupNum()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOLLECTIONMODULEUTIL_GETDONETASKGROUPNUM_OFFSET))();
		}

		static ::System::Boolean TimeDiaryDonateReq(::System::UInt32 B22CDA20F9DD3C0F, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* EF2AE382D3B290DF)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOLLECTIONMODULEUTIL_TIMEDIARYDONATEREQ_OFFSET))(B22CDA20F9DD3C0F, EF2AE382D3B290DF);
		}

		static ::System::Void CloseLastTimeDiaryGroup()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOLLECTIONMODULEUTIL_CLOSELASTTIMEDIARYGROUP_OFFSET))();
		}

		static ::Proto::TimeDiaryGroup* GetTimeDiaryGroupById(::System::UInt32 ACEE1142FD700270)
		{
			return ((::Proto::TimeDiaryGroup*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOLLECTIONMODULEUTIL_GETTIMEDIARYGROUPBYID_OFFSET))(ACEE1142FD700270);
		}

		static ::Proto::TimeDiaryData* GetCollectionData()
		{
			return ((::Proto::TimeDiaryData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOLLECTIONMODULEUTIL_GETCOLLECTIONDATA_OFFSET))();
		}

		static ::System::Boolean TryGetTimeDiaryTask(::System::UInt32 B22CDA20F9DD3C0F, ::Proto::TimeDiaryTask*& A4A48B26519D7199)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::Proto::TimeDiaryTask*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOLLECTIONMODULEUTIL_TRYGETTIMEDIARYTASK_OFFSET))(B22CDA20F9DD3C0F, A4A48B26519D7199);
		}

		static ::System::Int64 GetTimeDiaryTaskGroupDoneTime(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Int64(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOLLECTIONMODULEUTIL_GETTIMEDIARYTASKGROUPDONETIME_OFFSET))(E4E28AFF57F21B8A);
		}
	};
}
