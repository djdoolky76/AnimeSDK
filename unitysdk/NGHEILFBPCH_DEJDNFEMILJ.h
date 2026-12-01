#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHLJMKKJDOG.h"
#include "unitysdk/KFPLPDFKCCA.h"
#include "unitysdk/System/Object.h"

class BMDBNIIMFNL;
namespace MoleMole { class UIFriendDetailContext; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Events { class UnityAction; }

#define NGHEILFBPCH_DEJDNFEMILJ_CNCOOENMLAJ_OFFSET UNITYSDK_OFFSET(0x11EEBD20)
#define NGHEILFBPCH_DEJDNFEMILJ_MLPIJCKAPHC_OFFSET UNITYSDK_OFFSET(0x11EEBB20)
#define NGHEILFBPCH_DEJDNFEMILJ__CTOR_OFFSET UNITYSDK_OFFSET(0x11EEBB10)

inline static constexpr unsigned int NGHEILFBPCH_DEJDNFEMILJ_TypeDefinitionIndex = 47780;

class NGHEILFBPCH_DEJDNFEMILJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::KFPLPDFKCCA>* NPHBFEHCPAG; // 0x10
	::MoleMole::UIFriendDetailContext* JFOCNGJBBPF; // 0x18
	::UnityEngine::Events::UnityAction* GLEECJANAKF; // 0x20
	::BHLJMKKJDOG HKHJDPADLII; // 0x28
	::System::Boolean IOMFNOGIODK; // 0x2C
	::System::Byte _padding0[0x3];
	::System::Int32 ABJMFKOAHIE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_DEJDNFEMILJ__CTOR_OFFSET))(this);
	}

	::System::Void MLPIJCKAPHC(::BMDBNIIMFNL* DGBDOAHHOLA)
	{
		return ((::System::Void(*)(::PVOID, ::BMDBNIIMFNL*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_DEJDNFEMILJ_MLPIJCKAPHC_OFFSET))(this, DGBDOAHHOLA);
	}

	::System::Void CNCOOENMLAJ(::BMDBNIIMFNL* DGBDOAHHOLA)
	{
		return ((::System::Void(*)(::PVOID, ::BMDBNIIMFNL*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_DEJDNFEMILJ_CNCOOENMLAJ_OFFSET))(this, DGBDOAHHOLA);
	}
};
