#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GOLKKNIFHMD;
class LHBJBALOCAD;
namespace System { class String; }

#define JECKEHBFLND_LJBJCLLICGA_OFFSET UNITYSDK_OFFSET(0x1FA050F0)
#define JECKEHBFLND_PFPDNMAAGID_OFFSET UNITYSDK_OFFSET(0x1FA04FC0)

inline static constexpr unsigned int JECKEHBFLND_TypeDefinitionIndex = 97975;

class JECKEHBFLND : public ::System::Object
{
public:
	static ::System::String* PFPDNMAAGID(::System::Int32 ENGPGPBFMIK)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + JECKEHBFLND_PFPDNMAAGID_OFFSET))(ENGPGPBFMIK);
	}

	static ::LHBJBALOCAD* LJBJCLLICGA(::System::Int32 ENGPGPBFMIK, ::GOLKKNIFHMD* MJHCJAHFABL)
	{
		return ((::LHBJBALOCAD*(*)(::System::Int32, ::GOLKKNIFHMD*))((::PBYTE)hIl2Cpp + JECKEHBFLND_LJBJCLLICGA_OFFSET))(ENGPGPBFMIK, MJHCJAHFABL);
	}
};
