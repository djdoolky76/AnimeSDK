#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DLKNCBNBBCF_GGMAEMKKLGH_OFFSET UNITYSDK_OFFSET(0x196540F0)
#define DLKNCBNBBCF_LGIPNCLBIHJ_OFFSET UNITYSDK_OFFSET(0x196543B0)
#define DLKNCBNBBCF_MIFMFBIOPPA_OFFSET UNITYSDK_OFFSET(0x19654300)
#define DLKNCBNBBCF__CCTOR_OFFSET UNITYSDK_OFFSET(0x19654040)

inline static constexpr unsigned int DLKNCBNBBCF_TypeDefinitionIndex = 64467;

class DLKNCBNBBCF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NOILMDJKOCF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DLKNCBNBBCF_TypeDefinitionIndex)->GetStaticField(0x4D760);
	}
	// static const ::System::Int32 BMEFINDOBMJ = 0x65; // 0x0
	// static const ::System::Int32 FOBHOBOGGHP = 0x7FFFFFC3; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLKNCBNBBCF__CCTOR_OFFSET))();
	}

	static ::System::Int32 GGMAEMKKLGH(::System::Int32 EFFKPFKHLOO)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + DLKNCBNBBCF_GGMAEMKKLGH_OFFSET))(EFFKPFKHLOO);
	}

	static ::System::Boolean MIFMFBIOPPA(::System::Int32 JGDKKOCLMFB)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + DLKNCBNBBCF_MIFMFBIOPPA_OFFSET))(JGDKKOCLMFB);
	}

	static ::System::Int32 LGIPNCLBIHJ(::System::Int32 IFONEOJKKJO)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + DLKNCBNBBCF_LGIPNCLBIHJ_OFFSET))(IFONEOJKKJO);
	}
};
