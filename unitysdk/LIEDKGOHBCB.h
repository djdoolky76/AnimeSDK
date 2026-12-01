#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIIOPILDJPB.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
namespace UnityEngine { class AnimationCurve; }

#define LIEDKGOHBCB__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFC5AF0)

inline static constexpr unsigned int LIEDKGOHBCB_TypeDefinitionIndex = 95455;

class LIEDKGOHBCB : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* AJFCPPOANOB; // 0x10
	::EHKAKHCIPKA* FPDFGFEMICH; // 0x18
	::NIIOPILDJPB NBDKHPMDFKK; // 0x20
	::System::Boolean IDFOOLOBDMN; // 0x24
	::System::Boolean NBPCKLFEBGB; // 0x25
	::System::Byte _padding0[0x2];
	::System::Single JBLJDPHBLJA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEDKGOHBCB__CTOR_OFFSET))(this);
	}
};
