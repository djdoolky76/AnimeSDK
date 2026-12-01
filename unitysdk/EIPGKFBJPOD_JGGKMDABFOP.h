#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EFMNFHEMMBN.h"

class EIPGKFBJPOD;
class GNCDIBBJDDP;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define EIPGKFBJPOD_JGGKMDABFOP_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x1AC82280)
#define EIPGKFBJPOD_JGGKMDABFOP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC81F90)

inline static constexpr unsigned int EIPGKFBJPOD_JGGKMDABFOP_TypeDefinitionIndex = 83448;

class EIPGKFBJPOD_JGGKMDABFOP : public ::System::Object
{
public:
	::EIPGKFBJPOD* FNBOEMNMCMG; // 0x10
	::GNCDIBBJDDP* JOMFADIEDAC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIPGKFBJPOD_JGGKMDABFOP__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* ODLFGIMHFDH(::EFMNFHEMMBN JFOCNGJBBPF)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + EIPGKFBJPOD_JGGKMDABFOP_ODLFGIMHFDH_OFFSET))(this, JFOCNGJBBPF);
	}
};
