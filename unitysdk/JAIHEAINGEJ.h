#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GOLKKNIFHMD;
class LHBJBALOCAD;
namespace System { class String; }

#define JAIHEAINGEJ_LJBJCLLICGA_OFFSET UNITYSDK_OFFSET(0x1E287D50)
#define JAIHEAINGEJ_PFPDNMAAGID_OFFSET UNITYSDK_OFFSET(0x1E289560)

inline static constexpr unsigned int JAIHEAINGEJ_TypeDefinitionIndex = 99192;

class JAIHEAINGEJ : public ::System::Object
{
public:
	static ::LHBJBALOCAD* LJBJCLLICGA(::System::Int32 ENGPGPBFMIK, ::GOLKKNIFHMD* MJHCJAHFABL)
	{
		return ((::LHBJBALOCAD*(*)(::System::Int32, ::GOLKKNIFHMD*))((::PBYTE)hIl2Cpp + JAIHEAINGEJ_LJBJCLLICGA_OFFSET))(ENGPGPBFMIK, MJHCJAHFABL);
	}

	static ::System::String* PFPDNMAAGID(::System::Int32 ENGPGPBFMIK)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + JAIHEAINGEJ_PFPDNMAAGID_OFFSET))(ENGPGPBFMIK);
	}
};
