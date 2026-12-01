#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FMIPKADOBDG;
class IMHFIDJPDFI;

#define IMHFIDJPDFI_GODNLPKJAHL_ECNFCJPKNHK_OFFSET UNITYSDK_OFFSET(0x15615050)
#define IMHFIDJPDFI_GODNLPKJAHL__CTOR_OFFSET UNITYSDK_OFFSET(0x15615040)

inline static constexpr unsigned int IMHFIDJPDFI_GODNLPKJAHL_TypeDefinitionIndex = 59355;

class IMHFIDJPDFI_GODNLPKJAHL : public ::System::Object
{
public:
	::IMHFIDJPDFI* FNBOEMNMCMG; // 0x10
	::System::Int32 DOJEENOOBFN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_GODNLPKJAHL__CTOR_OFFSET))(this);
	}

	::System::Void ECNFCJPKNHK(::FMIPKADOBDG* LPPFEFEGDME)
	{
		return ((::System::Void(*)(::PVOID, ::FMIPKADOBDG*))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_GODNLPKJAHL_ECNFCJPKNHK_OFFSET))(this, LPPFEFEGDME);
	}
};
