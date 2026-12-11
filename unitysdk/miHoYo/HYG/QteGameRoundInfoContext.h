#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_QTEGAMEROUNDINFOCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x9F4A170)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QteGameRoundInfoContext_TypeDefinitionIndex = 23469;

	class QteGameRoundInfoContext : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Boolean>* roundWinList; // 0x10
		::System::Action* onClose; // 0x18
		::System::Int32 totalRound; // 0x20
		::System::Boolean currentRoundIsPlayerWin; // 0x24
		::System::Boolean isRoundInfo; // 0x25
		::System::Byte _padding0[0x2];
		::System::UInt32 specialInteractionId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QTEGAMEROUNDINFOCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
