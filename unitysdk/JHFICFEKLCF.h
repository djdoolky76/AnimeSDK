#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AEHJHECAEKN;

#define JHFICFEKLCF_LAGJACKDOKK_OFFSET UNITYSDK_OFFSET(0x1627B900)
#define JHFICFEKLCF__CTOR_OFFSET UNITYSDK_OFFSET(0x1627B8F0)

inline static constexpr unsigned int JHFICFEKLCF_TypeDefinitionIndex = 81154;

class JHFICFEKLCF : public ::System::Object
{
public:
	::System::Int64 JGEOBFMPNPC; // 0x10
	::System::UInt64 OFLCIMKPHLK; // 0x18
	::System::Int64 JPJJKMNJDDD; // 0x20
	::System::Int64 PBAKGMMONKO; // 0x28
	::System::Boolean LEKELHMLLOL; // 0x30
	::System::Boolean CGIHNCCNNCA; // 0x31

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFICFEKLCF__CTOR_OFFSET))(this);
	}

	::System::Boolean LAGJACKDOKK(::AEHJHECAEKN* ODLNPKLEJEJ, ::System::Int32 NMAGGHFDNBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::AEHJHECAEKN*, ::System::Int32))((::PBYTE)hIl2Cpp + JHFICFEKLCF_LAGJACKDOKK_OFFSET))(this, ODLNPKLEJEJ, NMAGGHFDNBF);
	}
};
