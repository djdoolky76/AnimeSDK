#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/PMENIMENPHA.h"

class GJEFMOPEPAD;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ELOMLNHDNMM_CBNFLJMDIEB_OFFSET UNITYSDK_OFFSET(0x1ECB1A00)
#define ELOMLNHDNMM_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1ECB1B00)
#define ELOMLNHDNMM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1ECB1760)
#define ELOMLNHDNMM_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1ECB1830)
#define ELOMLNHDNMM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1ECB1AB0)
#define ELOMLNHDNMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECB17A0)

inline static constexpr unsigned int ELOMLNHDNMM_TypeDefinitionIndex = 97707;

class ELOMLNHDNMM : public ::FKCHAJMKCKO
{
public:
	// static const ::System::Int32 IDAAKDOOOEJ = 0x1; // 0x0
	// static const ::System::Int32 AAAJEAPHLMN = 0x2; // 0x0
	// static const ::System::Int32 BJCFFKGGAFF = 0x3; // 0x0
	// static const ::System::Int32 JPCGKAKOJKD = 0x4; // 0x0
	// static const ::System::Int32 NHHCHHHBLKB = 0x5; // 0x0
	// static const ::System::Int32 CMMGEDEBCDD = 0x6; // 0x0
	// static const ::System::Int32 LDBLMKMBJMK = 0x7; // 0x0
	// static const ::System::Int32 CGGLHEDAMBI = 0x9; // 0x0
	// static const ::System::Int32 AIDCGCACJNC = 0xB; // 0x0
	// static const ::System::Int32 HCAOBNHHOGJ = 0xC; // 0x0
	// static const ::System::Int32 DGOEJGDMOOM = 0xD; // 0x0
	// static const ::System::Int32 FACOMEFBDPL = 0xE; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GJEFMOPEPAD*>* DFDDPGJGCFF; // 0x18
	::PMENIMENPHA KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOMLNHDNMM__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOMLNHDNMM_HLAKNAIHFME_OFFSET))(this);
	}

	::GJEFMOPEPAD* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GJEFMOPEPAD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ELOMLNHDNMM_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Int32 CBNFLJMDIEB(::System::Int32 NPEBDKCKMOI, ::System::Int32 BIOCAHKFBAA, ::System::Int32 LMABPCEMEEM)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ELOMLNHDNMM_CBNFLJMDIEB_OFFSET))(this, NPEBDKCKMOI, BIOCAHKFBAA, LMABPCEMEEM);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOMLNHDNMM_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELOMLNHDNMM_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
