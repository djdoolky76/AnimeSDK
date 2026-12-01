#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEEKOIAABKM_CIEHHDCJJPE.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

class BEEKOIAABKM;
class POPAJFOJAPO;

#define BEEKOIAABKM_KJPEMHLFENE_BLKJHAABENJ_OFFSET UNITYSDK_OFFSET(0x17DD0A40)
#define BEEKOIAABKM_KJPEMHLFENE__CTOR_OFFSET UNITYSDK_OFFSET(0x17DD0A30)

inline static constexpr unsigned int BEEKOIAABKM_KJPEMHLFENE_TypeDefinitionIndex = 44174;

class BEEKOIAABKM_KJPEMHLFENE : public ::System::Object
{
public:
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x10
	::POPAJFOJAPO* EIGHICCCOFJ; // 0x18
	::System::Int32 EKMPACIDFPE; // 0x20
	::System::Int32 PIDLPKOCEBF; // 0x24
	::System::Int32 LLGFJABMDIF; // 0x28
	::System::Single AOLFAGPGJFM; // 0x2C
	::System::Single CLABHAEFIPP; // 0x30
	::System::Int32 LHFMPKHLDFM; // 0x34
	::System::Int32 MCPJNCMOILB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_KJPEMHLFENE__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask BLKJHAABENJ(::BEEKOIAABKM_CIEHHDCJJPE FEJGHKDKIIL)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::BEEKOIAABKM_CIEHHDCJJPE))((::PBYTE)hIl2Cpp + BEEKOIAABKM_KJPEMHLFENE_BLKJHAABENJ_OFFSET))(this, FEJGHKDKIIL);
	}
};
