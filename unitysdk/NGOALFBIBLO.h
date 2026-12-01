#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IIOIJBCOHKI;
class PFGJJGNKDFM;
namespace System { class String; }

#define NGOALFBIBLO_DMHKAFPOGDD_OFFSET UNITYSDK_OFFSET(0x1207B5E0)
#define NGOALFBIBLO_GJPHMPMFLIL_OFFSET UNITYSDK_OFFSET(0x1207B550)

inline static constexpr unsigned int NGOALFBIBLO_TypeDefinitionIndex = 54600;

class NGOALFBIBLO : public ::System::Object
{
public:
	// static const ::System::String* DFPGOMBCMLH; // 0x0

	static ::System::Boolean GJPHMPMFLIL(::System::UInt32 IOGNABOMIOL, ::PFGJJGNKDFM*& IKKBEPKLJDD)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::PFGJJGNKDFM*&))((::PBYTE)hIl2Cpp + NGOALFBIBLO_GJPHMPMFLIL_OFFSET))(IOGNABOMIOL, IKKBEPKLJDD);
	}

	static ::System::String* DMHKAFPOGDD(::IIOIJBCOHKI* PHHDCIKMJBO, ::System::Boolean GLAGCHIHNCM)
	{
		return ((::System::String*(*)(::IIOIJBCOHKI*, ::System::Boolean))((::PBYTE)hIl2Cpp + NGOALFBIBLO_DMHKAFPOGDD_OFFSET))(PHHDCIKMJBO, GLAGCHIHNCM);
	}
};
