#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define IPDLLHBBODB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16246420)
#define IPDLLHBBODB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16246F00)
#define IPDLLHBBODB_GFIGFANJKPI_OFFSET UNITYSDK_OFFSET(0x16246BC0)
#define IPDLLHBBODB_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x162462D0)
#define IPDLLHBBODB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16246630)
#define IPDLLHBBODB_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x16246F10)
#define IPDLLHBBODB__CTOR_OFFSET UNITYSDK_OFFSET(0x16246D30)

inline static constexpr unsigned int IPDLLHBBODB_TypeDefinitionIndex = 45751;

class IPDLLHBBODB : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* NDJLFCICDJJ; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* OEEFMKNCDLJ; // 0x30
	::PALBHFKANAL_1<::System::Int32>* FBOBJNGLOJM; // 0x38
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x40
	::KLEAOGNADDK* OKIGIENMBCN; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDLLHBBODB__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IPDLLHBBODB_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDLLHBBODB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IPDLLHBBODB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Void GFIGFANJKPI(::Foundation::ViewObject::ViewObjectHandle GFGBNGECLLE)
	{
		return ((::System::Void(*)(::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + IPDLLHBBODB_GFIGFANJKPI_OFFSET))(GFGBNGECLLE);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDLLHBBODB_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + IPDLLHBBODB_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}
};
