#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BNPOMOKCMJG;
class DGJMJNPNOIP;
class NDFBAPNGOGA;

#define IJKIOMGIEPA_DAPJKHKLAAJ_OFFSET UNITYSDK_OFFSET(0x19D1ABE0)
#define IJKIOMGIEPA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x19D1AC40)
#define IJKIOMGIEPA__CTOR_OFFSET UNITYSDK_OFFSET(0x19D1ABD0)

inline static constexpr unsigned int IJKIOMGIEPA_TypeDefinitionIndex = 47136;

class IJKIOMGIEPA : public ::System::Object
{
public:
	::BNPOMOKCMJG* GCMDLALKIPP; // 0x10
	::DGJMJNPNOIP* FCDIDBFMIFG; // 0x18
	::NDFBAPNGOGA* KFNMMFNFOEE; // 0x20
	::System::Int32 MBPCHNDNNCI; // 0x28
	::System::Int32 ENPOKHDMNOP; // 0x2C
	::System::Boolean ADAJDJNDJHK; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 LJLEKDGIDNM; // 0x34
	::System::Int32 IKDOJFKJKPL; // 0x38
	::System::Int32 OMBOCLFCMFN; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJKIOMGIEPA__CTOR_OFFSET))(this);
	}

	::System::Boolean DAPJKHKLAAJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IJKIOMGIEPA_DAPJKHKLAAJ_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJKIOMGIEPA_MJPNJNDNLIE_OFFSET))(this);
	}
};
