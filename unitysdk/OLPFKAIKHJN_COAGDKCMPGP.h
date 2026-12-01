#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OLPFKAIKHJN;
namespace MoleMole { class BallGameOptionsWidget02Context; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OLPFKAIKHJN_COAGDKCMPGP_LIDBGIOGCML_OFFSET UNITYSDK_OFFSET(0x1C5C65B0)
#define OLPFKAIKHJN_COAGDKCMPGP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5C65A0)

inline static constexpr unsigned int OLPFKAIKHJN_COAGDKCMPGP_TypeDefinitionIndex = 55979;

class OLPFKAIKHJN_COAGDKCMPGP : public ::System::Object
{
public:
	::OLPFKAIKHJN* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::BallGameOptionsWidget02Context*>* PHHDCIKMJBO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLPFKAIKHJN_COAGDKCMPGP__CTOR_OFFSET))(this);
	}

	::System::Void LIDBGIOGCML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLPFKAIKHJN_COAGDKCMPGP_LIDBGIOGCML_OFFSET))(this);
	}
};
