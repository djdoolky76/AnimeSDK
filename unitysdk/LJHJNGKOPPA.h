#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class EJEHPOBNFMP;
namespace System { class Object; }
template <typename T> class OFFOKECEPFF_1;

#define LJHJNGKOPPA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13600530)
#define LJHJNGKOPPA_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x13600590)
#define LJHJNGKOPPA_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x136005A0)
#define LJHJNGKOPPA_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x13600490)
#define LJHJNGKOPPA_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x136006E0)
#define LJHJNGKOPPA__CTOR_OFFSET UNITYSDK_OFFSET(0x13600580)

inline static constexpr unsigned int LJHJNGKOPPA_TypeDefinitionIndex = 51550;

class LJHJNGKOPPA : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Int32>* DANNHEIEAOE; // 0x88
	::OFFOKECEPFF_1<::System::Object*>* AFOFPABIDKL; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJHJNGKOPPA__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJHJNGKOPPA_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJHJNGKOPPA_DISPOSE_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJHJNGKOPPA_LHNHHEDFPIK_OFFSET))(this);
	}

	::EJEHPOBNFMP* OLCNOHFOOAE()
	{
		return ((::EJEHPOBNFMP*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJHJNGKOPPA_OLCNOHFOOAE_OFFSET))(this);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJHJNGKOPPA_OOEEAAOMMJD_OFFSET))(this);
	}
};
