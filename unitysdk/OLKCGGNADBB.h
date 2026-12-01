#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }

#define OLKCGGNADBB_BGPIFGJNNNI_OFFSET UNITYSDK_OFFSET(0x14D4F360)
#define OLKCGGNADBB_HGOCOMOKPBG_OFFSET UNITYSDK_OFFSET(0x14D4F3D0)
#define OLKCGGNADBB_IMFMHAHLJHF_OFFSET UNITYSDK_OFFSET(0x14D4F440)

inline static constexpr unsigned int OLKCGGNADBB_TypeDefinitionIndex = 82865;

class OLKCGGNADBB : public ::System::Object
{
public:
	// static const ::System::Int32 LHNDLDMMFMP = 0x0; // 0x0
	// static const ::System::Int32 EJOJBIEIMFC = 0x1; // 0x0
	// static const ::System::Int32 LPELKOKEDON = 0x2; // 0x0

	static ::System::Boolean BGPIFGJNNNI(::System::Int32 BFDKJJCFIJJ, ::System::Int32 JPLCOHOEBIM)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OLKCGGNADBB_BGPIFGJNNNI_OFFSET))(BFDKJJCFIJJ, JPLCOHOEBIM);
	}

	static ::System::Int32 HGOCOMOKPBG(::System::Int32 BFDKJJCFIJJ, ::System::Int32 JPLCOHOEBIM)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OLKCGGNADBB_HGOCOMOKPBG_OFFSET))(BFDKJJCFIJJ, JPLCOHOEBIM);
	}

	static ::System::ValueTuple_2<::System::Int32, ::System::Int32> IMFMHAHLJHF(::System::String* GLJMOKCENFG)
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::System::String*))((::PBYTE)hIl2Cpp + OLKCGGNADBB_IMFMHAHLJHF_OFFSET))(GLJMOKCENFG);
	}
};
