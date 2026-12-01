#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKOEKCCLPBE;
class HGMMCGKEOCK;

#define PCIBNLFIKLC_OHBLNHKELKM_MJDGMAALFJA_OFFSET UNITYSDK_OFFSET(0x165ED060)
#define PCIBNLFIKLC_OHBLNHKELKM__CTOR_OFFSET UNITYSDK_OFFSET(0x165ED050)

inline static constexpr unsigned int PCIBNLFIKLC_OHBLNHKELKM_TypeDefinitionIndex = 51071;

class PCIBNLFIKLC_OHBLNHKELKM : public ::System::Object
{
public:
	::DKOEKCCLPBE* DEMCBGIHGFF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCIBNLFIKLC_OHBLNHKELKM__CTOR_OFFSET))(this);
	}

	::System::Boolean MJDGMAALFJA(::HGMMCGKEOCK* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::HGMMCGKEOCK*))((::PBYTE)hIl2Cpp + PCIBNLFIKLC_OHBLNHKELKM_MJDGMAALFJA_OFFSET))(this, PHHDCIKMJBO);
	}
};
