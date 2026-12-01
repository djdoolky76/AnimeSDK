#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LMKECBNMBGL.h"

class EFJPFLGAIOE;
class KHGAIBOOHAL;
class PAEGGCJNPLK;
namespace Foundation { template <typename T1, typename T2, typename T3> class ExclusiveResourceManager_3; }
namespace MoleMole { class CameraShotData; }
namespace Nap::NapECS { class EcsWorld; }

#define MAMEJIIIAGN_GOOKKIDOHNK_OFFSET UNITYSDK_OFFSET(0x15F3FE50)
#define MAMEJIIIAGN_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x15F3FF00)
#define MAMEJIIIAGN_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x7F1880)
#define MAMEJIIIAGN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x7F18B0)
#define MAMEJIIIAGN_PBDKKEODFLN_OFFSET UNITYSDK_OFFSET(0x15F3FD50)

inline static constexpr unsigned int MAMEJIIIAGN_TypeDefinitionIndex = 39509;

struct alignas(8) MAMEJIIIAGN
{
	::PAEGGCJNPLK* EDJECBOCAAA; // 0x10

	::System::Void ILENMDENOMI(::Nap::NapECS::EcsWorld* JFOCNGJBBPF, ::LMKECBNMBGL HBJOMBHDEDL, ::MoleMole::CameraShotData* GELKNCGIAME)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*, ::LMKECBNMBGL, ::MoleMole::CameraShotData*))((::PBYTE)hIl2Cpp + MAMEJIIIAGN_ILENMDENOMI_OFFSET))(this, JFOCNGJBBPF, HBJOMBHDEDL, GELKNCGIAME);
	}

	::System::Void MJPNJNDNLIE(::Nap::NapECS::EcsWorld* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MAMEJIIIAGN_MJPNJNDNLIE_OFFSET))(this, JFOCNGJBBPF);
	}

	static ::System::Void PBDKKEODFLN(::Nap::NapECS::EcsWorld* DKCKJFKAOMI, ::PAEGGCJNPLK* BKEJKCDFKHE)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsWorld*, ::PAEGGCJNPLK*))((::PBYTE)hIl2Cpp + MAMEJIIIAGN_PBDKKEODFLN_OFFSET))(DKCKJFKAOMI, BKEJKCDFKHE);
	}

	static ::Foundation::ExclusiveResourceManager_3<::EFJPFLGAIOE*, ::KHGAIBOOHAL*, ::PAEGGCJNPLK*>* GOOKKIDOHNK(::Nap::NapECS::EcsWorld* DKCKJFKAOMI)
	{
		return ((::Foundation::ExclusiveResourceManager_3<::EFJPFLGAIOE*, ::KHGAIBOOHAL*, ::PAEGGCJNPLK*>*(*)(::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MAMEJIIIAGN_GOOKKIDOHNK_OFFSET))(DKCKJFKAOMI);
	}

	static ::System::Void HGIACFPEPKO(::Nap::NapECS::EcsWorld* DKCKJFKAOMI, ::PAEGGCJNPLK* BKEJKCDFKHE)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsWorld*, ::PAEGGCJNPLK*))((::PBYTE)hIl2Cpp + MAMEJIIIAGN_HGIACFPEPKO_OFFSET))(DKCKJFKAOMI, BKEJKCDFKHE);
	}
};
