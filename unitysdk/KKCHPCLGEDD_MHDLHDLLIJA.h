#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace System { class String; }

#define KKCHPCLGEDD_MHDLHDLLIJA_CKJLMGANCCJ_OFFSET UNITYSDK_OFFSET(0x15944760)
#define KKCHPCLGEDD_MHDLHDLLIJA_INHKHMPNCAF_OFFSET UNITYSDK_OFFSET(0x159446B0)
#define KKCHPCLGEDD_MHDLHDLLIJA__CTOR_OFFSET UNITYSDK_OFFSET(0x159446A0)

inline static constexpr unsigned int KKCHPCLGEDD_MHDLHDLLIJA_TypeDefinitionIndex = 64661;

class KKCHPCLGEDD_MHDLHDLLIJA : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::String*>* NKCALPDMPEC; // 0x10
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_MHDLHDLLIJA__CTOR_OFFSET))(this);
	}

	::System::Void INHKHMPNCAF(::System::Boolean FNBDDGINFIM, ::System::String* FKGELHNAGCC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_MHDLHDLLIJA_INHKHMPNCAF_OFFSET))(this, FNBDDGINFIM, FKGELHNAGCC);
	}

	::System::Void CKJLMGANCCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_MHDLHDLLIJA_CKJLMGANCCJ_OFFSET))(this);
	}
};
