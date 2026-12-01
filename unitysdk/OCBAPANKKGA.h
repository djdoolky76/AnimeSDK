#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/MKHBILLHODP.h"

class BODDFAAFIAI;
class EIJAIDAJEJK;
class FJLOELHJGEG;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OCBAPANKKGA_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FCACC20)
#define OCBAPANKKGA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FCAC350)
#define OCBAPANKKGA_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FC90D30)
#define OCBAPANKKGA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FCAC490)
#define OCBAPANKKGA_NJEHDBKEFKB_OFFSET UNITYSDK_OFFSET(0x1FCAC540)
#define OCBAPANKKGA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FCAC420)
#define OCBAPANKKGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCAC390)

inline static constexpr unsigned int OCBAPANKKGA_TypeDefinitionIndex = 97626;

class OCBAPANKKGA : public ::FKCHAJMKCKO
{
public:
	static ::Il2CppArray<::System::Char>** StaticGet_NCBLEGBGFLK()
	{
		return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(OCBAPANKKGA_TypeDefinitionIndex)->GetStaticField(0x55FA0);
	}
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::EIJAIDAJEJK*>* DFDDPGJGCFF; // 0x18
	::MKHBILLHODP KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBAPANKKGA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OCBAPANKKGA__CCTOR_OFFSET))();
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBAPANKKGA_HLAKNAIHFME_OFFSET))(this);
	}

	::EIJAIDAJEJK* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EIJAIDAJEJK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OCBAPANKKGA_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBAPANKKGA_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void NJEHDBKEFKB(::BODDFAAFIAI* JGJAPILFCMC, ::FJLOELHJGEG* DFOGJOKJAKE)
	{
		return ((::System::Void(*)(::PVOID, ::BODDFAAFIAI*, ::FJLOELHJGEG*))((::PBYTE)hIl2Cpp + OCBAPANKKGA_NJEHDBKEFKB_OFFSET))(this, JGJAPILFCMC, DFOGJOKJAKE);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OCBAPANKKGA_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
