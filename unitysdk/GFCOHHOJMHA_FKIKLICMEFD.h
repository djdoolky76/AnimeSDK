#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DJMBNAPEJAL;
class GDKADPFAEFI;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GFCOHHOJMHA_FKIKLICMEFD_CNCHPGKNIMD_OFFSET UNITYSDK_OFFSET(0x197A32C0)
#define GFCOHHOJMHA_FKIKLICMEFD_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x197A3360)
#define GFCOHHOJMHA_FKIKLICMEFD__CTOR_OFFSET UNITYSDK_OFFSET(0x197A3270)

inline static constexpr unsigned int GFCOHHOJMHA_FKIKLICMEFD_TypeDefinitionIndex = 62184;

class GFCOHHOJMHA_FKIKLICMEFD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::DJMBNAPEJAL*>* MDLECIEJEKB; // 0x10
	::GDKADPFAEFI* JJMGPOKMMAO; // 0x18
	::System::Collections::Generic::HashSet_1<::System::Int32>* GBBIHOHMMOL; // 0x20
	::System::Boolean NOGIBNDKPMA; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 ECLFBCLIIHD; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCOHHOJMHA_FKIKLICMEFD__CTOR_OFFSET))(this);
	}

	::System::Int32 CNCHPGKNIMD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCOHHOJMHA_FKIKLICMEFD_CNCHPGKNIMD_OFFSET))(this);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCOHHOJMHA_FKIKLICMEFD_DCPBKDONDPA_OFFSET))(this);
	}
};
