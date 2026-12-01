#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class BDDBMOMPHDA;
class NBHPPBMMKEM;
class PPDOJBONHBE;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PPDOJBONHBE_OPLGFEMEONF_GKEMAOEFBNA_OFFSET UNITYSDK_OFFSET(0x1D0E2910)
#define PPDOJBONHBE_OPLGFEMEONF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0E2900)

inline static constexpr unsigned int PPDOJBONHBE_OPLGFEMEONF_TypeDefinitionIndex = 51355;

class PPDOJBONHBE_OPLGFEMEONF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::NBHPPBMMKEM*>* DCHAFONGPPC; // 0x10
	::PPDOJBONHBE* FNBOEMNMCMG; // 0x18
	::System::Action* ILEFDHGPKBL; // 0x20
	::BDDBMOMPHDA* KGJJFADDCOI; // 0x28
	::System::UInt32 JGBOHMFJMML; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDOJBONHBE_OPLGFEMEONF__CTOR_OFFSET))(this);
	}

	::System::Void GKEMAOEFBNA(::System::Collections::Generic::List_1<::ANBNOOBJMOD*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ANBNOOBJMOD*>*))((::PBYTE)hIl2Cpp + PPDOJBONHBE_OPLGFEMEONF_GKEMAOEFBNA_OFFSET))(this, EFLDMFCPIEJ);
	}
};
