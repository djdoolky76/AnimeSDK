#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NAIFJENEBPK;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class Animation; }

#define PINACJJBEFN_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x1B8C5810)
#define PINACJJBEFN__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8C5750)

inline static constexpr unsigned int PINACJJBEFN_TypeDefinitionIndex = 44684;

class PINACJJBEFN : public ::System::Object
{
public:
	::System::String* NAECBGOPFCO; // 0x10
	::System::String* AICNPJNEBNA; // 0x18
	::System::Func_1<::UnityEngine::Animation*>* HIKKCGOAIPL; // 0x20
	::NAIFJENEBPK* CCNOBFCCIAP; // 0x28

	::System::Void _ctor(::System::Func_1<::UnityEngine::Animation*>* HIDINABKEGC, ::System::String* IGOKGGAFOPB, ::System::String* GDBLNIHGDJK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::UnityEngine::Animation*>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + PINACJJBEFN__CTOR_OFFSET))(this, HIDINABKEGC, IGOKGGAFOPB, GDBLNIHGDJK);
	}

	::System::Void CLGJDFILACJ(::System::Boolean HFNJIODCBFM, ::System::Boolean JAKPMONBELA, ::System::Action* HNLDCINPCBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PINACJJBEFN_CLGJDFILACJ_OFFSET))(this, HFNJIODCBFM, JAKPMONBELA, HNLDCINPCBM);
	}
};
