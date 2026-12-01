#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GOLKKNIFHMD;
class LHBJBALOCAD;
namespace System { class String; }

#define GKPJHDNNJJD_LJBJCLLICGA_OFFSET UNITYSDK_OFFSET(0x1FB23090)
#define GKPJHDNNJJD_PFPDNMAAGID_OFFSET UNITYSDK_OFFSET(0x1FB24340)

inline static constexpr unsigned int GKPJHDNNJJD_TypeDefinitionIndex = 97237;

class GKPJHDNNJJD : public ::System::Object
{
public:
	static ::LHBJBALOCAD* LJBJCLLICGA(::System::Int32 ENGPGPBFMIK, ::GOLKKNIFHMD* MJHCJAHFABL)
	{
		return ((::LHBJBALOCAD*(*)(::System::Int32, ::GOLKKNIFHMD*))((::PBYTE)hIl2Cpp + GKPJHDNNJJD_LJBJCLLICGA_OFFSET))(ENGPGPBFMIK, MJHCJAHFABL);
	}

	static ::System::String* PFPDNMAAGID(::System::Int32 ENGPGPBFMIK)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + GKPJHDNNJJD_PFPDNMAAGID_OFFSET))(ENGPGPBFMIK);
	}
};
