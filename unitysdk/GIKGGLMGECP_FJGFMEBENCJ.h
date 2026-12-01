#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Nap::NapECS { class EcsComponent; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GIKGGLMGECP_FJGFMEBENCJ_MNKFFLLEHHI_OFFSET UNITYSDK_OFFSET(0x145EB4C0)
#define GIKGGLMGECP_FJGFMEBENCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x145EB4B0)

inline static constexpr unsigned int GIKGGLMGECP_FJGFMEBENCJ_TypeDefinitionIndex = 57059;

class GIKGGLMGECP_FJGFMEBENCJ : public ::System::Object
{
public:
	::System::Int32 FCINEKKMOJO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIKGGLMGECP_FJGFMEBENCJ__CTOR_OFFSET))(this);
	}

	::System::Void MNKFFLLEHHI(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* HLOBECHFFMB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*))((::PBYTE)hIl2Cpp + GIKGGLMGECP_FJGFMEBENCJ_MNKFFLLEHHI_OFFSET))(this, HLOBECHFFMB);
	}
};
