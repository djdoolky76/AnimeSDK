#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GOLKKNIFHMD;
class LHBJBALOCAD;
namespace System { class String; }

#define FDOKLGBFNEJ_LJBJCLLICGA_OFFSET UNITYSDK_OFFSET(0x1FB52CB0)
#define FDOKLGBFNEJ_PFPDNMAAGID_OFFSET UNITYSDK_OFFSET(0x1FB529A0)

inline static constexpr unsigned int FDOKLGBFNEJ_TypeDefinitionIndex = 98397;

class FDOKLGBFNEJ : public ::System::Object
{
public:
	static ::System::String* PFPDNMAAGID(::System::Int32 ENGPGPBFMIK)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + FDOKLGBFNEJ_PFPDNMAAGID_OFFSET))(ENGPGPBFMIK);
	}

	static ::LHBJBALOCAD* LJBJCLLICGA(::System::Int32 ENGPGPBFMIK, ::GOLKKNIFHMD* MJHCJAHFABL)
	{
		return ((::LHBJBALOCAD*(*)(::System::Int32, ::GOLKKNIFHMD*))((::PBYTE)hIl2Cpp + FDOKLGBFNEJ_LJBJCLLICGA_OFFSET))(ENGPGPBFMIK, MJHCJAHFABL);
	}
};
