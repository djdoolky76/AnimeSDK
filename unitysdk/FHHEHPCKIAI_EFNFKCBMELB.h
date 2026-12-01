#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class BMDBNIIMFNL;
class FHHEHPCKIAI_CCGCLCDHEEP;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FHHEHPCKIAI_EFNFKCBMELB_HEOGCGAHLFI_OFFSET UNITYSDK_OFFSET(0x12D58B00)
#define FHHEHPCKIAI_EFNFKCBMELB__CTOR_OFFSET UNITYSDK_OFFSET(0x12D58AF0)

inline static constexpr unsigned int FHHEHPCKIAI_EFNFKCBMELB_TypeDefinitionIndex = 95168;

class FHHEHPCKIAI_EFNFKCBMELB : public ::System::Object
{
public:
	::FHHEHPCKIAI_CCGCLCDHEEP* JOKIHLJDNPP; // 0x10
	::BMDBNIIMFNL* FCHGCOHPANN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_EFNFKCBMELB__CTOR_OFFSET))(this);
	}

	::System::Void HEOGCGAHLFI(::System::Collections::Generic::List_1<::ANBNOOBJMOD*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ANBNOOBJMOD*>*))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_EFNFKCBMELB_HEOGCGAHLFI_OFFSET))(this, EFLDMFCPIEJ);
	}
};
