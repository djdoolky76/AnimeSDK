#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CGKEIPLBMLK_GELNHHGMNEL_OFFSET UNITYSDK_OFFSET(0x15E57760)
#define CGKEIPLBMLK_LLNKEKCHBBN_OFFSET UNITYSDK_OFFSET(0x15E57900)
#define CGKEIPLBMLK__CTOR_OFFSET UNITYSDK_OFFSET(0x15E576E0)

inline static constexpr unsigned int CGKEIPLBMLK_TypeDefinitionIndex = 56369;

class CGKEIPLBMLK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Action_1<::System::Single>*>* OCPPFBFHLCK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGKEIPLBMLK__CTOR_OFFSET))(this);
	}

	::System::Boolean GELNHHGMNEL(::System::Single NNEMJHLPAHK, ::System::Single HHBCLOHDPEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CGKEIPLBMLK_GELNHHGMNEL_OFFSET))(this, NNEMJHLPAHK, HHBCLOHDPEB);
	}

	::System::Void LLNKEKCHBBN(::System::Action_1<::System::Single>* AJICOLNMHCO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + CGKEIPLBMLK_LLNKEKCHBBN_OFFSET))(this, AJICOLNMHCO);
	}
};
