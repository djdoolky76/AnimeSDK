#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDAPCIDKIHN.h"
#include "unitysdk/System/Object.h"

class HGAEGFJFNAJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HGAEGFJFNAJ_MLEOANCEBGG_JALBDMGLPFG_OFFSET UNITYSDK_OFFSET(0x13CEF240)
#define HGAEGFJFNAJ_MLEOANCEBGG_MDAMHCLIOFG_OFFSET UNITYSDK_OFFSET(0x13CEF300)
#define HGAEGFJFNAJ_MLEOANCEBGG__CTOR_OFFSET UNITYSDK_OFFSET(0x13CEF230)

inline static constexpr unsigned int HGAEGFJFNAJ_MLEOANCEBGG_TypeDefinitionIndex = 53138;

class HGAEGFJFNAJ_MLEOANCEBGG : public ::System::Object
{
public:
	::HGAEGFJFNAJ* FNBOEMNMCMG; // 0x10
	::FDAPCIDKIHN PFAJIJLOCEI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGAEGFJFNAJ_MLEOANCEBGG__CTOR_OFFSET))(this);
	}

	::System::Void JALBDMGLPFG(::System::String* JKCPBPLHCBD, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* MDMONEKPADD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + HGAEGFJFNAJ_MLEOANCEBGG_JALBDMGLPFG_OFFSET))(this, JKCPBPLHCBD, MDMONEKPADD);
	}

	::System::Void MDAMHCLIOFG(::System::String* JKCPBPLHCBD, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* MDMONEKPADD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + HGAEGFJFNAJ_MLEOANCEBGG_MDAMHCLIOFG_OFFSET))(this, JKCPBPLHCBD, MDMONEKPADD);
	}
};
