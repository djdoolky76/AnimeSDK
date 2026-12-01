#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class BMDBNIIMFNL;
class FHHEHPCKIAI_HBNMNBBFLKP;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FHHEHPCKIAI_AIAKCGPLKAH_KJCEEGHOKJE_OFFSET UNITYSDK_OFFSET(0x18E8EB80)
#define FHHEHPCKIAI_AIAKCGPLKAH__CTOR_OFFSET UNITYSDK_OFFSET(0x18E8EB70)

inline static constexpr unsigned int FHHEHPCKIAI_AIAKCGPLKAH_TypeDefinitionIndex = 95154;

class FHHEHPCKIAI_AIAKCGPLKAH : public ::System::Object
{
public:
	::BMDBNIIMFNL* FCHGCOHPANN; // 0x10
	::FHHEHPCKIAI_HBNMNBBFLKP* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_AIAKCGPLKAH__CTOR_OFFSET))(this);
	}

	::System::Void KJCEEGHOKJE(::System::Collections::Generic::List_1<::ANBNOOBJMOD*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ANBNOOBJMOD*>*))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_AIAKCGPLKAH_KJCEEGHOKJE_OFFSET))(this, EFLDMFCPIEJ);
	}
};
