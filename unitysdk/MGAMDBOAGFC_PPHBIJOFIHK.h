#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MGAMDBOAGFC;
class PEGDCPBBFHD;
namespace System { class Exception; }
namespace System { template <typename T> class Action_1; }

#define MGAMDBOAGFC_PPHBIJOFIHK_ABKBMBAAIAP_OFFSET UNITYSDK_OFFSET(0x122FBD60)
#define MGAMDBOAGFC_PPHBIJOFIHK_NKDLHJICPCJ_OFFSET UNITYSDK_OFFSET(0x122FBF00)
#define MGAMDBOAGFC_PPHBIJOFIHK__CTOR_OFFSET UNITYSDK_OFFSET(0x122FBD50)

inline static constexpr unsigned int MGAMDBOAGFC_PPHBIJOFIHK_TypeDefinitionIndex = 60740;

class MGAMDBOAGFC_PPHBIJOFIHK : public ::System::Object
{
public:
	::Il2CppArray<::System::Single>* DFIICEFONJO; // 0x10
	::System::Action_1<::System::Exception*>* CCGLIINOLOE; // 0x18
	::MGAMDBOAGFC* NNLEPGMGGFI; // 0x20
	::System::Int32 EIIIEHDLEFJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_PPHBIJOFIHK__CTOR_OFFSET))(this);
	}

	::System::Void ABKBMBAAIAP(::PEGDCPBBFHD* HLNCPHGCEDL, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::PEGDCPBBFHD*, ::System::Int32))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_PPHBIJOFIHK_ABKBMBAAIAP_OFFSET))(this, HLNCPHGCEDL, BIOCAHKFBAA);
	}

	::System::Void NKDLHJICPCJ(::System::Exception* MEGOHELLPMP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_PPHBIJOFIHK_NKDLHJICPCJ_OFFSET))(this, MEGOHELLPMP);
	}
};
