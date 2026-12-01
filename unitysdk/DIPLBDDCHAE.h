#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OGDLBCAIJGP;

#define DIPLBDDCHAE_DCOMJBAOBHH_OFFSET UNITYSDK_OFFSET(0x14424AE0)
#define DIPLBDDCHAE_NFNAJGEOPLJ_OFFSET UNITYSDK_OFFSET(0x14424AC0)
#define DIPLBDDCHAE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14424AB0)
#define DIPLBDDCHAE__CTOR_OFFSET UNITYSDK_OFFSET(0x14424AA0)

inline static constexpr unsigned int DIPLBDDCHAE_TypeDefinitionIndex = 50143;

class DIPLBDDCHAE : public ::System::Object
{
public:
	static ::OGDLBCAIJGP** StaticGet_HOIIGDLBCJF()
	{
		return (::OGDLBCAIJGP**)Il2CppClass::FromTypeDefinitionIndex(DIPLBDDCHAE_TypeDefinitionIndex)->GetStaticField(0x33140);
	}
	static ::System::Int64* StaticGet_JNHOBEMEJMC()
	{
		return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(DIPLBDDCHAE_TypeDefinitionIndex)->GetStaticField(0xAF30);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPLBDDCHAE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DIPLBDDCHAE__CCTOR_OFFSET))();
	}

	static ::OGDLBCAIJGP* NFNAJGEOPLJ()
	{
		return ((::OGDLBCAIJGP*(*)())((::PBYTE)hIl2Cpp + DIPLBDDCHAE_NFNAJGEOPLJ_OFFSET))();
	}

	static ::OGDLBCAIJGP* DCOMJBAOBHH(::System::Boolean PLLKPHJAIAN)
	{
		return ((::OGDLBCAIJGP*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + DIPLBDDCHAE_DCOMJBAOBHH_OFFSET))(PLLKPHJAIAN);
	}
};
