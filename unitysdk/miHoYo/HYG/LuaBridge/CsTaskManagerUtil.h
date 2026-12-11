#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class ConditionConsumeItem; }

#define MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL_GETLOCKNPCIDSBYTASKID_OFFSET UNITYSDK_OFFSET(0x8DFC040)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL_GETTASKFINISHCONDITIONDONATE_OFFSET UNITYSDK_OFFSET(0x8DFC690)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL_GETTASKFINISHCONSUMEITEMCONDITION_OFFSET UNITYSDK_OFFSET(0x8DFC320)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL_GET_ISLEVELPREPARE_OFFSET UNITYSDK_OFFSET(0x8DFBD70)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL_GET_ISLOADING_OFFSET UNITYSDK_OFFSET(0x8DFC5E0)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL_GET_LEVELPREPAREENTITYREADY_OFFSET UNITYSDK_OFFSET(0x8DFBF90)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0x8DFC490)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL_TASKISCOMPLETE_OFFSET UNITYSDK_OFFSET(0x8DFBE20)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL_TASKISFAIL_OFFSET UNITYSDK_OFFSET(0x8DFC1B0)
#define MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x8DFBD60)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsTaskManagerUtil_TypeDefinitionIndex = 21359;

	class CsTaskManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Boolean get_IsLevelPrepare()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL_GET_ISLEVELPREPARE_OFFSET))();
		}

		static ::System::Boolean TaskIsComplete(::System::Int32 E4E28AFF57F21B8A)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL_TASKISCOMPLETE_OFFSET))(E4E28AFF57F21B8A);
		}

		static ::System::Boolean get_LevelPrepareEntityReady()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL_GET_LEVELPREPAREENTITYREADY_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* GetLockNpcIdsByTaskId(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL_GETLOCKNPCIDSBYTASKID_OFFSET))(E4E28AFF57F21B8A);
		}

		static ::System::Boolean TaskIsFail(::System::Int32 E4E28AFF57F21B8A)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL_TASKISFAIL_OFFSET))(E4E28AFF57F21B8A);
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>* GetTaskFinishConsumeItemCondition(::System::UInt32 FD16D3F8355FE649)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL_GETTASKFINISHCONSUMEITEMCONDITION_OFFSET))(FD16D3F8355FE649);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL_ISNULL_OFFSET))();
		}

		static ::System::Boolean get_IsLoading()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL_GET_ISLOADING_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>* GetTaskFinishConditionDonate(::System::UInt32 FD16D3F8355FE649)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSTASKMANAGERUTIL_GETTASKFINISHCONDITIONDONATE_OFFSET))(FD16D3F8355FE649);
		}
	};
}
