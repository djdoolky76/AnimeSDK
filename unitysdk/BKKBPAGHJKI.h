#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BKKBPAGHJKI_FNAGIKNLCGO_OFFSET UNITYSDK_OFFSET(0x183433D0)
#define BKKBPAGHJKI_PFCODPNONMN_OFFSET UNITYSDK_OFFSET(0x183434D0)
#define BKKBPAGHJKI__CTOR_OFFSET UNITYSDK_OFFSET(0x18343390)

inline static constexpr unsigned int BKKBPAGHJKI_TypeDefinitionIndex = 94811;

class BKKBPAGHJKI : public ::System::Object
{
public:
	::Il2CppArray<::System::Byte>* AEPAOOJPCLJ; // 0x10
	::System::Int32 LGNAEJNKFLN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKBPAGHJKI__CTOR_OFFSET))(this);
	}

	::System::UInt64 FNAGIKNLCGO()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKBPAGHJKI_FNAGIKNLCGO_OFFSET))(this);
	}

	::System::Void PFCODPNONMN(::System::UInt64 BNAKFKHPKDO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BKKBPAGHJKI_PFCODPNONMN_OFFSET))(this, BNAKFKHPKDO);
	}
};
