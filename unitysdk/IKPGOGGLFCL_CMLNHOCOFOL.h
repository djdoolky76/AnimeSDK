#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IKPGOGGLFCL;
class KAHIAHNEKME;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IKPGOGGLFCL_CMLNHOCOFOL_GMLNDIKEMPC_OFFSET UNITYSDK_OFFSET(0x1A1454C0)
#define IKPGOGGLFCL_CMLNHOCOFOL__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1454B0)

inline static constexpr unsigned int IKPGOGGLFCL_CMLNHOCOFOL_TypeDefinitionIndex = 78374;

class IKPGOGGLFCL_CMLNHOCOFOL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::KAHIAHNEKME*>* BFHFPACGDIP; // 0x10
	::IKPGOGGLFCL* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKPGOGGLFCL_CMLNHOCOFOL__CTOR_OFFSET))(this);
	}

	::System::Void GMLNDIKEMPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKPGOGGLFCL_CMLNHOCOFOL_GMLNDIKEMPC_OFFSET))(this);
	}
};
