#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEJPPOBHFGL.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class APNNKJOFKCL;

#define JFICKNBCMAD_DIHGHJNFIPE_OFFSET UNITYSDK_OFFSET(0x1E5D0B60)
#define JFICKNBCMAD_EBDPALGABBJ_OFFSET UNITYSDK_OFFSET(0x1E5D09E0)
#define JFICKNBCMAD_GACDHFPNCOK_OFFSET UNITYSDK_OFFSET(0x1E5CF970)

inline static constexpr unsigned int JFICKNBCMAD_TypeDefinitionIndex = 98208;

class JFICKNBCMAD : public ::System::Object
{
public:
	static ::System::Void GACDHFPNCOK(::APNNKJOFKCL* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::APNNKJOFKCL*))((::PBYTE)hIl2Cpp + JFICKNBCMAD_GACDHFPNCOK_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void EBDPALGABBJ(::APNNKJOFKCL* GKLLGGAELNG, ::CEJPPOBHFGL PHMDHAPANBN)
	{
		return ((::System::Void(*)(::APNNKJOFKCL*, ::CEJPPOBHFGL))((::PBYTE)hIl2Cpp + JFICKNBCMAD_EBDPALGABBJ_OFFSET))(GKLLGGAELNG, PHMDHAPANBN);
	}

	static ::System::ValueTuple_2<::System::Int32, ::System::Int32> DIHGHJNFIPE(::System::Int32 BBOPBIHEIEA, ::System::Int32 HOBEEOOCKMD, ::System::Int32 IFGJMCABLFD, ::System::Int32 AFMGHPOKEHD)
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JFICKNBCMAD_DIHGHJNFIPE_OFFSET))(BBOPBIHEIEA, HOBEEOOCKMD, IFGJMCABLFD, AFMGHPOKEHD);
	}
};
