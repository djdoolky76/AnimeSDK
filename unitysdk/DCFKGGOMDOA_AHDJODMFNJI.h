#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class OIGGCGCLPBH;
namespace System { template <typename T1, typename T2> class Action_2; }

#define DCFKGGOMDOA_AHDJODMFNJI_FHIJPJFMAFO_OFFSET UNITYSDK_OFFSET(0x191F0740)
#define DCFKGGOMDOA_AHDJODMFNJI_KFCNBJMJDNN_OFFSET UNITYSDK_OFFSET(0x191F06D0)
#define DCFKGGOMDOA_AHDJODMFNJI__CTOR_OFFSET UNITYSDK_OFFSET(0x191F06C0)

inline static constexpr unsigned int DCFKGGOMDOA_AHDJODMFNJI_TypeDefinitionIndex = 68180;

class DCFKGGOMDOA_AHDJODMFNJI : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::OIGGCGCLPBH*>* ODLOLNKMBLE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_AHDJODMFNJI__CTOR_OFFSET))(this);
	}

	::System::Void KFCNBJMJDNN(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_AHDJODMFNJI_KFCNBJMJDNN_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void FHIJPJFMAFO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_AHDJODMFNJI_FHIJPJFMAFO_OFFSET))(this, CEJDBPLDPBK);
	}
};
