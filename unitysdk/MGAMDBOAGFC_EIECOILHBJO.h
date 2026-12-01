#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MGAMDBOAGFC_PPHBIJOFIHK;

#define MGAMDBOAGFC_EIECOILHBJO_MGPGOEFEGIO_OFFSET UNITYSDK_OFFSET(0x1D36C5F0)
#define MGAMDBOAGFC_EIECOILHBJO_MKELEHLEKNP_OFFSET UNITYSDK_OFFSET(0x1D36C670)
#define MGAMDBOAGFC_EIECOILHBJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D36C5E0)

inline static constexpr unsigned int MGAMDBOAGFC_EIECOILHBJO_TypeDefinitionIndex = 60739;

class MGAMDBOAGFC_EIECOILHBJO : public ::System::Object
{
public:
	::MGAMDBOAGFC_PPHBIJOFIHK* JOKIHLJDNPP; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_EIECOILHBJO__CTOR_OFFSET))(this);
	}

	::System::Void MGPGOEFEGIO(::System::Single ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_EIECOILHBJO_MGPGOEFEGIO_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void MKELEHLEKNP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_EIECOILHBJO_MKELEHLEKNP_OFFSET))(this);
	}
};
