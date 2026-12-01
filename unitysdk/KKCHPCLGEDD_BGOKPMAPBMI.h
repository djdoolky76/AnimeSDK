#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Threading::Tasks { template <typename T> class TaskCompletionSource_1; }

#define KKCHPCLGEDD_BGOKPMAPBMI_AGLIFFJPMIJ_OFFSET UNITYSDK_OFFSET(0x15B6FD50)
#define KKCHPCLGEDD_BGOKPMAPBMI_HGJDGDDGEDH_OFFSET UNITYSDK_OFFSET(0x15B6FDA0)
#define KKCHPCLGEDD_BGOKPMAPBMI__CTOR_OFFSET UNITYSDK_OFFSET(0x15B6FD40)

inline static constexpr unsigned int KKCHPCLGEDD_BGOKPMAPBMI_TypeDefinitionIndex = 64682;

class KKCHPCLGEDD_BGOKPMAPBMI : public ::System::Object
{
public:
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x10
	::System::Threading::Tasks::TaskCompletionSource_1<::System::String*>* NKCALPDMPEC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_BGOKPMAPBMI__CTOR_OFFSET))(this);
	}

	::System::Void AGLIFFJPMIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_BGOKPMAPBMI_AGLIFFJPMIJ_OFFSET))(this);
	}

	::System::Void HGJDGDDGEDH(::System::String* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_BGOKPMAPBMI_HGJDGDDGEDH_OFFSET))(this, PHHDCIKMJBO);
	}
};
