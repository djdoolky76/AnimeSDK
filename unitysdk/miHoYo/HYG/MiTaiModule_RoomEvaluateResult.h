#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_MITAIMODULE_ROOMEVALUATERESULT_GETHIGHESTPRIORITYEVALUATION_OFFSET UNITYSDK_OFFSET(0x85C7370)
#define MIHOYO_HYG_MITAIMODULE_ROOMEVALUATERESULT_GETLOWESTPRIORITYEVALUATION_OFFSET UNITYSDK_OFFSET(0x85CBC50)
#define MIHOYO_HYG_MITAIMODULE_ROOMEVALUATERESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x85CB810)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule_RoomEvaluateResult_TypeDefinitionIndex = 144;

	class MiTaiModule_RoomEvaluateResult : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* evaluationItems; // 0x10
		::System::UInt32 score; // 0x18
		::System::Byte _padding0[0x4];
		::System::UInt64 regionId; // 0x20
		::System::UInt64 regionEntityGuid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_ROOMEVALUATERESULT__CTOR_OFFSET))(this);
		}

		::System::String* GetHighestPriorityEvaluation()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_ROOMEVALUATERESULT_GETHIGHESTPRIORITYEVALUATION_OFFSET))(this);
		}

		::System::String* GetLowestPriorityEvaluation()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_ROOMEVALUATERESULT_GETLOWESTPRIORITYEVALUATION_OFFSET))(this);
		}
	};
}
