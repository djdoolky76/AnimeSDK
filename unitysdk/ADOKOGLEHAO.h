#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKHINMFHEME.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"

class FNCAJPKKGHO;

#define ADOKOGLEHAO_GCGALGHDGGM_OFFSET UNITYSDK_OFFSET(0x1577A290)
#define ADOKOGLEHAO_IIIJPKJMBOL_OFFSET UNITYSDK_OFFSET(0x15779F70)
#define ADOKOGLEHAO_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x1577A5B0)
#define ADOKOGLEHAO__CTOR_OFFSET UNITYSDK_OFFSET(0x15779F20)

inline static constexpr unsigned int ADOKOGLEHAO_TypeDefinitionIndex = 74866;

class ADOKOGLEHAO : public ::System::Object
{
public:
	::FNCAJPKKGHO* ONFHGMLJANF; // 0x10
	::Il2CppArray<::OKHINMFHEME>* FLLBLCAMBBE; // 0x18

	::System::Void _ctor(::FNCAJPKKGHO* MOIMEAFDJHG)
	{
		return ((::System::Void(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + ADOKOGLEHAO__CTOR_OFFSET))(this, MOIMEAFDJHG);
	}

	::System::Void IIIJPKJMBOL(::System::Int32 BKDAIDCNHPH, ::UnityEngine::Vector4 BPBNHFDCDJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + ADOKOGLEHAO_IIIJPKJMBOL_OFFSET))(this, BKDAIDCNHPH, BPBNHFDCDJD);
	}

	::System::Void GCGALGHDGGM(::System::Int32 BKDAIDCNHPH, ::UnityEngine::Color BPBNHFDCDJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + ADOKOGLEHAO_GCGALGHDGGM_OFFSET))(this, BKDAIDCNHPH, BPBNHFDCDJD);
	}

	::System::Void MBBDDIBOEDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADOKOGLEHAO_MBBDDIBOEDL_OFFSET))(this);
	}
};
