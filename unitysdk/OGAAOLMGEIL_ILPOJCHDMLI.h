#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DCOIJLLAHPD;

#define OGAAOLMGEIL_ILPOJCHDMLI_KHPHBCIHPJD_OFFSET UNITYSDK_OFFSET(0x12933280)
#define OGAAOLMGEIL_ILPOJCHDMLI__CTOR_OFFSET UNITYSDK_OFFSET(0x12933130)

inline static constexpr unsigned int OGAAOLMGEIL_ILPOJCHDMLI_TypeDefinitionIndex = 64188;

class OGAAOLMGEIL_ILPOJCHDMLI : public ::System::Object
{
public:
	::System::Int32 NDCNIAFCMCL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGAAOLMGEIL_ILPOJCHDMLI__CTOR_OFFSET))(this);
	}

	::System::Void KHPHBCIHPJD(::DCOIJLLAHPD* LIAKPCCGNHN)
	{
		return ((::System::Void(*)(::PVOID, ::DCOIJLLAHPD*))((::PBYTE)hIl2Cpp + OGAAOLMGEIL_ILPOJCHDMLI_KHPHBCIHPJD_OFFSET))(this, LIAKPCCGNHN);
	}
};
