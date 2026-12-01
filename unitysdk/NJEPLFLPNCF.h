#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define NJEPLFLPNCF_AJBPEAGJPEC_OFFSET UNITYSDK_OFFSET(0x20E4D030)
#define NJEPLFLPNCF_BEGNAJBJOEE_OFFSET UNITYSDK_OFFSET(0x20E4D000)
#define NJEPLFLPNCF_DKKKJMGFIBP_OFFSET UNITYSDK_OFFSET(0x20E4D010)
#define NJEPLFLPNCF_JFLOLIGHGOJ_OFFSET UNITYSDK_OFFSET(0x20E4D020)
#define NJEPLFLPNCF__CTOR_1_OFFSET UNITYSDK_OFFSET(0x20E4CFF0)
#define NJEPLFLPNCF__CTOR_OFFSET UNITYSDK_OFFSET(0x20E4CFE0)

inline static constexpr unsigned int NJEPLFLPNCF_TypeDefinitionIndex = 29852;

class NJEPLFLPNCF : public ::System::Attribute
{
public:
	::System::String* _OMKCDNLEJJH_k__BackingField; // 0x10
	::System::String* _OMEKFLAKLIC_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJEPLFLPNCF__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* CHCKJGGAIPN, ::System::String* IJLFGJDJLNJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + NJEPLFLPNCF__CTOR_1_OFFSET))(this, CHCKJGGAIPN, IJLFGJDJLNJ);
	}

	::System::Void BEGNAJBJOEE(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NJEPLFLPNCF_BEGNAJBJOEE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* DKKKJMGFIBP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJEPLFLPNCF_DKKKJMGFIBP_OFFSET))(this);
	}

	::System::String* JFLOLIGHGOJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJEPLFLPNCF_JFLOLIGHGOJ_OFFSET))(this);
	}

	::System::Void AJBPEAGJPEC(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NJEPLFLPNCF_AJBPEAGJPEC_OFFSET))(this, HNKPIJBBEMN);
	}
};
