#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OGAAOLMGEIL;

#define DCOIJLLAHPD_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1325E6D0)
#define DCOIJLLAHPD_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1325E640)
#define DCOIJLLAHPD__CTOR_OFFSET UNITYSDK_OFFSET(0x1325E720)

inline static constexpr unsigned int DCOIJLLAHPD_TypeDefinitionIndex = 48146;

class DCOIJLLAHPD : public ::System::Object
{
public:
	::OGAAOLMGEIL* FJMKJNLDGLJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCOIJLLAHPD__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::OGAAOLMGEIL* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::OGAAOLMGEIL*))((::PBYTE)hIl2Cpp + DCOIJLLAHPD_KBMCCJFGBFI_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCOIJLLAHPD_CIMGJNBCKKP_OFFSET))(this);
	}
};
