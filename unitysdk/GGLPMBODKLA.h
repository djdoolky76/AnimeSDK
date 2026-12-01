#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GOLKKNIFHMD;
class LHBJBALOCAD;
namespace System { class String; }

#define GGLPMBODKLA_LJBJCLLICGA_OFFSET UNITYSDK_OFFSET(0x1F446280)
#define GGLPMBODKLA_PFPDNMAAGID_OFFSET UNITYSDK_OFFSET(0x1F446A70)

inline static constexpr unsigned int GGLPMBODKLA_TypeDefinitionIndex = 97908;

class GGLPMBODKLA : public ::System::Object
{
public:
	static ::LHBJBALOCAD* LJBJCLLICGA(::System::Int32 ENGPGPBFMIK, ::GOLKKNIFHMD* MJHCJAHFABL)
	{
		return ((::LHBJBALOCAD*(*)(::System::Int32, ::GOLKKNIFHMD*))((::PBYTE)hIl2Cpp + GGLPMBODKLA_LJBJCLLICGA_OFFSET))(ENGPGPBFMIK, MJHCJAHFABL);
	}

	static ::System::String* PFPDNMAAGID(::System::Int32 ENGPGPBFMIK)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + GGLPMBODKLA_PFPDNMAAGID_OFFSET))(ENGPGPBFMIK);
	}
};
