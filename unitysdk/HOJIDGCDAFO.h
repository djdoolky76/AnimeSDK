#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GOLKKNIFHMD;
class LHBJBALOCAD;
namespace System { class String; }

#define HOJIDGCDAFO_LJBJCLLICGA_OFFSET UNITYSDK_OFFSET(0x206A5490)
#define HOJIDGCDAFO_PFPDNMAAGID_OFFSET UNITYSDK_OFFSET(0x206A51A0)

inline static constexpr unsigned int HOJIDGCDAFO_TypeDefinitionIndex = 36980;

class HOJIDGCDAFO : public ::System::Object
{
public:
	static ::System::String* PFPDNMAAGID(::System::Int32 ENGPGPBFMIK)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + HOJIDGCDAFO_PFPDNMAAGID_OFFSET))(ENGPGPBFMIK);
	}

	static ::LHBJBALOCAD* LJBJCLLICGA(::System::Int32 ENGPGPBFMIK, ::GOLKKNIFHMD* MJHCJAHFABL)
	{
		return ((::LHBJBALOCAD*(*)(::System::Int32, ::GOLKKNIFHMD*))((::PBYTE)hIl2Cpp + HOJIDGCDAFO_LJBJCLLICGA_OFFSET))(ENGPGPBFMIK, MJHCJAHFABL);
	}
};
