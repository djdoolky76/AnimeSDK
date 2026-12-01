#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EDBJFCGIGMA;

#define BGONEGPLBAE_AGNMLCOFPEM_IICOAOLDIKB_OFFSET UNITYSDK_OFFSET(0x16A75920)
#define BGONEGPLBAE_AGNMLCOFPEM__CTOR_OFFSET UNITYSDK_OFFSET(0x16A75910)

inline static constexpr unsigned int BGONEGPLBAE_AGNMLCOFPEM_TypeDefinitionIndex = 41458;

class BGONEGPLBAE_AGNMLCOFPEM : public ::System::Object
{
public:
	::Il2CppArray<::System::Int32>* DIFPPOOBIFL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGONEGPLBAE_AGNMLCOFPEM__CTOR_OFFSET))(this);
	}

	::System::Boolean IICOAOLDIKB(::EDBJFCGIGMA* GOPGFMPGLAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::EDBJFCGIGMA*))((::PBYTE)hIl2Cpp + BGONEGPLBAE_AGNMLCOFPEM_IICOAOLDIKB_OFFSET))(this, GOPGFMPGLAA);
	}
};
