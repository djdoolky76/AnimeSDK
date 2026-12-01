#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBDJJDJHJDI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EFMNFHEMMBN.h"

class MKHOCELPMEM;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MKHOCELPMEM_NLGMMIONJDB_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x1082C2F0)
#define MKHOCELPMEM_NLGMMIONJDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1082C2E0)

inline static constexpr unsigned int MKHOCELPMEM_NLGMMIONJDB_TypeDefinitionIndex = 69747;

class MKHOCELPMEM_NLGMMIONJDB : public ::System::Object
{
public:
	::MKHOCELPMEM* FNBOEMNMCMG; // 0x10
	::LBDJJDJHJDI LNIOHKGKLLC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHOCELPMEM_NLGMMIONJDB__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* ODLFGIMHFDH(::EFMNFHEMMBN IPLFPALKGGO)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + MKHOCELPMEM_NLGMMIONJDB_ODLFGIMHFDH_OFFSET))(this, IPLFPALKGGO);
	}
};
