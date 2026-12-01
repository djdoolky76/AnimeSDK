#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF_DGFFAJAEIMC;
class KGDNMHCGGNF_KEALGIAFANE;

#define KGDNMHCGGNF_EOLFBMDAAFL_IHPAGFCEFBH_OFFSET UNITYSDK_OFFSET(0xFF2EDD0)
#define KGDNMHCGGNF_EOLFBMDAAFL__CTOR_OFFSET UNITYSDK_OFFSET(0xFF2EDC0)

inline static constexpr unsigned int KGDNMHCGGNF_EOLFBMDAAFL_TypeDefinitionIndex = 80362;

class KGDNMHCGGNF_EOLFBMDAAFL : public ::System::Object
{
public:
	::KGDNMHCGGNF_KEALGIAFANE* JOKIHLJDNPP; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18
	::System::Int32 DODMJCFEJMH; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGDNMHCGGNF_EOLFBMDAAFL__CTOR_OFFSET))(this);
	}

	::KGDNMHCGGNF_DGFFAJAEIMC* IHPAGFCEFBH()
	{
		return ((::KGDNMHCGGNF_DGFFAJAEIMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGDNMHCGGNF_EOLFBMDAAFL_IHPAGFCEFBH_OFFSET))(this);
	}
};
