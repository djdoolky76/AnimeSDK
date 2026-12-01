#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

template <typename T> class PGMHFOFPNIN_1;

#define LDOPDMKENNP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12E29BE0)
#define LDOPDMKENNP__CTOR_OFFSET UNITYSDK_OFFSET(0x12E29D80)

inline static constexpr unsigned int LDOPDMKENNP_TypeDefinitionIndex = 88873;

class LDOPDMKENNP : public ::System::Object
{
public:
	::PGMHFOFPNIN_1<::System::Boolean>* NDMHCIHKCEB; // 0x10
	::PGMHFOFPNIN_1<::System::Single>* MDBKAPMJEML; // 0x18
	::System::Int32 BLHIAACJGNK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOPDMKENNP__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDOPDMKENNP_DISPOSE_OFFSET))(this);
	}
};
