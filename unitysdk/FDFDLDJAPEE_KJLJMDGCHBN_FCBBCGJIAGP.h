#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
template <typename T1, typename T2> class OFGJGMMMEKH_2;

#define FDFDLDJAPEE_KJLJMDGCHBN_FCBBCGJIAGP_AAAAGBBALGA_OFFSET UNITYSDK_OFFSET(0x140386E0)
#define FDFDLDJAPEE_KJLJMDGCHBN_FCBBCGJIAGP_FHMFBMHDEIE_OFFSET UNITYSDK_OFFSET(0x14038770)
#define FDFDLDJAPEE_KJLJMDGCHBN_FCBBCGJIAGP_IPENAKGDBEA_OFFSET UNITYSDK_OFFSET(0x14038650)
#define FDFDLDJAPEE_KJLJMDGCHBN_FCBBCGJIAGP__CTOR_OFFSET UNITYSDK_OFFSET(0x14038090)

inline static constexpr unsigned int FDFDLDJAPEE_KJLJMDGCHBN_FCBBCGJIAGP_TypeDefinitionIndex = 67616;

class FDFDLDJAPEE_KJLJMDGCHBN_FCBBCGJIAGP : public ::System::Object
{
public:
	::OFGJGMMMEKH_2<::System::Int32, ::System::String*>* MMOIHOPCKCD; // 0x10
	::OFGJGMMMEKH_2<::System::Int32, ::System::String*>* JMCDNGGNAAL; // 0x18
	::OFGJGMMMEKH_2<::System::Int32, ::System::String*>* CLICEECBBAM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFDLDJAPEE_KJLJMDGCHBN_FCBBCGJIAGP__CTOR_OFFSET))(this);
	}

	::System::String* AAAAGBBALGA(::System::Int32 CNPPJGCHNJK)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDFDLDJAPEE_KJLJMDGCHBN_FCBBCGJIAGP_AAAAGBBALGA_OFFSET))(this, CNPPJGCHNJK);
	}

	::System::String* FHMFBMHDEIE(::System::Int32 GAHANKHKOFJ)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDFDLDJAPEE_KJLJMDGCHBN_FCBBCGJIAGP_FHMFBMHDEIE_OFFSET))(this, GAHANKHKOFJ);
	}

	::System::String* IPENAKGDBEA(::System::Int32 CHFGNCBBFPF)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDFDLDJAPEE_KJLJMDGCHBN_FCBBCGJIAGP_IPENAKGDBEA_OFFSET))(this, CHFGNCBBFPF);
	}
};
