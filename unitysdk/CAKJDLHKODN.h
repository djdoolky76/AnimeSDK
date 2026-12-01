#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class LMFGNLAINEJ;

#define CAKJDLHKODN_BDHOPMANMNL_OFFSET UNITYSDK_OFFSET(0x126D29C0)
#define CAKJDLHKODN_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x126D2930)
#define CAKJDLHKODN_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x126D2780)
#define CAKJDLHKODN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x126D28B0)
#define CAKJDLHKODN_NHBODMIOMOM_OFFSET UNITYSDK_OFFSET(0x126D28A0)
#define CAKJDLHKODN_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x126D2850)
#define CAKJDLHKODN__CCTOR_OFFSET UNITYSDK_OFFSET(0x126D27D0)
#define CAKJDLHKODN__CTOR_OFFSET UNITYSDK_OFFSET(0x126D2890)

inline static constexpr unsigned int CAKJDLHKODN_TypeDefinitionIndex = 89764;

class CAKJDLHKODN : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x235; // 0x0
	::LMFGNLAINEJ* _AGJFNMLDMPJ_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CAKJDLHKODN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAKJDLHKODN__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CAKJDLHKODN_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAKJDLHKODN_ONCLEAN_OFFSET))(this);
	}

	::LMFGNLAINEJ* NHBODMIOMOM()
	{
		return ((::LMFGNLAINEJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAKJDLHKODN_NHBODMIOMOM_OFFSET))(this);
	}

	static ::CAKJDLHKODN* GNKOMIEMKDG()
	{
		return ((::CAKJDLHKODN*(*)())((::PBYTE)hIl2Cpp + CAKJDLHKODN_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CAKJDLHKODN_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void BDHOPMANMNL(::LMFGNLAINEJ* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LMFGNLAINEJ*))((::PBYTE)hIl2Cpp + CAKJDLHKODN_BDHOPMANMNL_OFFSET))(this, HNKPIJBBEMN);
	}
};
