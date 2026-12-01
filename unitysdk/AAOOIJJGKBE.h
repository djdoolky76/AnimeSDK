#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HKPHNMKCCBF;
class IPKCHDALCGD;
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIMonoController; }

#define AAOOIJJGKBE_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x137FB020)
#define AAOOIJJGKBE_CBKLCIHLEOA_1_OFFSET UNITYSDK_OFFSET(0x137FAC50)
#define AAOOIJJGKBE_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x137FA1C0)
#define AAOOIJJGKBE_EPGDPKGFLCF_1_OFFSET UNITYSDK_OFFSET(0x137FA9E0)
#define AAOOIJJGKBE_EPGDPKGFLCF_OFFSET UNITYSDK_OFFSET(0x137FA6D0)
#define AAOOIJJGKBE_JEIPNKLDODI_OFFSET UNITYSDK_OFFSET(0x137FB0B0)
#define AAOOIJJGKBE_KCLLEHGDFNK_OFFSET UNITYSDK_OFFSET(0x137FAF00)
#define AAOOIJJGKBE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x137FA940)
#define AAOOIJJGKBE_PCGHIKDCAIJ_1_OFFSET UNITYSDK_OFFSET(0x137FB1D0)
#define AAOOIJJGKBE_PCGHIKDCAIJ_OFFSET UNITYSDK_OFFSET(0x137FA470)
#define AAOOIJJGKBE_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x137FA140)
#define AAOOIJJGKBE__CTOR_OFFSET UNITYSDK_OFFSET(0x137FA070)

inline static constexpr unsigned int AAOOIJJGKBE_TypeDefinitionIndex = 66650;

class AAOOIJJGKBE : public ::System::Object
{
public:
	::System::Object* LLOHAAIEMDG; // 0x10
	::System::Object* PDNFLBEJJGL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAOOIJJGKBE__CTOR_OFFSET))(this);
	}

	::System::Void PMJDDMNHPMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAOOIJJGKBE_PMJDDMNHPMM_OFFSET))(this);
	}

	::System::Void CBKLCIHLEOA(::MoleMole::UIMonoController* FLNFHDPLAGH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIMonoController*))((::PBYTE)hIl2Cpp + AAOOIJJGKBE_CBKLCIHLEOA_OFFSET))(this, FLNFHDPLAGH);
	}

	::System::Void PCGHIKDCAIJ(::MoleMole::UIMonoController* FLNFHDPLAGH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIMonoController*))((::PBYTE)hIl2Cpp + AAOOIJJGKBE_PCGHIKDCAIJ_OFFSET))(this, FLNFHDPLAGH);
	}

	::System::Boolean EPGDPKGFLCF(::MoleMole::UIBaseController* OIGIELJFAAM)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + AAOOIJJGKBE_EPGDPKGFLCF_OFFSET))(this, OIGIELJFAAM);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAOOIJJGKBE_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean EPGDPKGFLCF_1(::MoleMole::UIMonoController* FLNFHDPLAGH)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIMonoController*))((::PBYTE)hIl2Cpp + AAOOIJJGKBE_EPGDPKGFLCF_1_OFFSET))(this, FLNFHDPLAGH);
	}

	::System::Void CBKLCIHLEOA_1(::MoleMole::UIBaseController* OIGIELJFAAM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + AAOOIJJGKBE_CBKLCIHLEOA_1_OFFSET))(this, OIGIELJFAAM);
	}

	::System::Void KCLLEHGDFNK(::IPKCHDALCGD* GJFOMNCFLNE, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::IPKCHDALCGD*, ::System::Single))((::PBYTE)hIl2Cpp + AAOOIJJGKBE_KCLLEHGDFNK_OFFSET))(this, GJFOMNCFLNE, JIFKLPMPILA);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AAOOIJJGKBE_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void JEIPNKLDODI(::HKPHNMKCCBF* GJFOMNCFLNE, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::HKPHNMKCCBF*, ::System::Single))((::PBYTE)hIl2Cpp + AAOOIJJGKBE_JEIPNKLDODI_OFFSET))(this, GJFOMNCFLNE, JIFKLPMPILA);
	}

	::System::Void PCGHIKDCAIJ_1(::MoleMole::UIBaseController* OIGIELJFAAM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + AAOOIJJGKBE_PCGHIKDCAIJ_1_OFFSET))(this, OIGIELJFAAM);
	}
};
