#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/JKJGPBBDHAD.h"

class JHBJLFDEEMH;
class OCBAPANKKGA;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EPFOMBIFGPO_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F442530)
#define EPFOMBIFGPO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F441FA0)
#define EPFOMBIFGPO_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F442450)
#define EPFOMBIFGPO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F441EF0)
#define EPFOMBIFGPO_NJEHDBKEFKB_OFFSET UNITYSDK_OFFSET(0x1F442080)
#define EPFOMBIFGPO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1F441E10)
#define EPFOMBIFGPO__CTOR_OFFSET UNITYSDK_OFFSET(0x1F441FE0)

inline static constexpr unsigned int EPFOMBIFGPO_TypeDefinitionIndex = 97890;

class EPFOMBIFGPO : public ::FKCHAJMKCKO
{
public:
	::JKJGPBBDHAD KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JHBJLFDEEMH*>* ODEPILLHHNM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPFOMBIFGPO__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPFOMBIFGPO_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPFOMBIFGPO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPFOMBIFGPO_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void NJEHDBKEFKB(::OCBAPANKKGA* FEAJKNLBHGJ)
	{
		return ((::System::Void(*)(::PVOID, ::OCBAPANKKGA*))((::PBYTE)hIl2Cpp + EPFOMBIFGPO_NJEHDBKEFKB_OFFSET))(this, FEAJKNLBHGJ);
	}

	::JHBJLFDEEMH* IDKBAMGJFAL(::System::Int32 MCDNIHAKEPA)
	{
		return ((::JHBJLFDEEMH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EPFOMBIFGPO_IDKBAMGJFAL_OFFSET))(this, MCDNIHAKEPA);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPFOMBIFGPO_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
