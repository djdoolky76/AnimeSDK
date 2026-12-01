#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CHJBACEMBBL;
class CPIAMIGPFEM;
class PPKKPJGJIFN;

#define CPIAMIGPFEM_BOAFKPKHLOA_GONKOKCBIIO_OFFSET UNITYSDK_OFFSET(0x17BED500)
#define CPIAMIGPFEM_BOAFKPKHLOA__CTOR_OFFSET UNITYSDK_OFFSET(0x17BED4F0)

inline static constexpr unsigned int CPIAMIGPFEM_BOAFKPKHLOA_TypeDefinitionIndex = 96201;

class CPIAMIGPFEM_BOAFKPKHLOA : public ::System::Object
{
public:
	::CPIAMIGPFEM* FNBOEMNMCMG; // 0x10
	::CHJBACEMBBL* HJONGEBNAHE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIAMIGPFEM_BOAFKPKHLOA__CTOR_OFFSET))(this);
	}

	::System::Void GONKOKCBIIO(::PPKKPJGJIFN* KPABMAGOHMB)
	{
		return ((::System::Void(*)(::PVOID, ::PPKKPJGJIFN*))((::PBYTE)hIl2Cpp + CPIAMIGPFEM_BOAFKPKHLOA_GONKOKCBIIO_OFFSET))(this, KPABMAGOHMB);
	}
};
