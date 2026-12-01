#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFNAJKJCFFJ_LDDLBHPEJKC.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Rigidbody; }

#define BFNAJKJCFFJ_FDCJFEBEHPH_AMNHOBGMDFF_OFFSET UNITYSDK_OFFSET(0x16A6D730)
#define BFNAJKJCFFJ_FDCJFEBEHPH_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x16A6D450)
#define BFNAJKJCFFJ_FDCJFEBEHPH__CTOR_OFFSET UNITYSDK_OFFSET(0x16A6D440)

inline static constexpr unsigned int BFNAJKJCFFJ_FDCJFEBEHPH_TypeDefinitionIndex = 75221;

class BFNAJKJCFFJ_FDCJFEBEHPH : public ::System::Object
{
public:
	::UnityEngine::Collider* IILDGGKEMEA; // 0x10
	::UnityEngine::GameObject* EKEMFKHBPKF; // 0x18
	::UnityEngine::Rigidbody* NKIDAKPOJHO; // 0x20
	::UnityEngine::Collider* KEJJCEGHCGA; // 0x28
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x30
	::Il2CppArray<::UnityEngine::Collider*>* GCKBJCHKAJF; // 0x38
	::UnityEngine::Vector3 MEBDFILEJNH; // 0x40
	::System::Int32 MIIAAHPFIGE; // 0x4C
	::UnityEngine::Quaternion ENGPLHFLPBA; // 0x50
	::System::Int32 BHCLJOJLOGO; // 0x60
	::UnityEngine::Vector3 KDDPMCGPGCN; // 0x64
	::UnityEngine::Quaternion KAAMLBCEMAG; // 0x70
	::System::Single GCLGPANBPLF; // 0x80
	::UnityEngine::Vector3 OOPKKCBLPLN; // 0x84
	::BFNAJKJCFFJ_LDDLBHPEJKC KKHHJFANOFA; // 0x90
	::UnityEngine::Vector3 CEMCMGJDKNO; // 0x94
	::UnityEngine::Vector3 JJKBOFJFMEN; // 0xA0
	::System::Single JIEHICCJKLE; // 0xAC
	::System::Boolean KCMINPMNDGF; // 0xB0
	::System::Boolean HNIFODDDAEA; // 0xB1
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 CGKBKDGGGAL; // 0xB4
	::UnityEngine::Vector3 NFCDAAEAPOI; // 0xC0
	::System::Single FGEIKGFBANJ; // 0xCC
	::UnityEngine::Vector3 EJCOACKJJAO; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_FDCJFEBEHPH__CTOR_OFFSET))(this);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_FDCJFEBEHPH_HGIACFPEPKO_OFFSET))(this);
	}

	::UnityEngine::Collider* AMNHOBGMDFF()
	{
		return ((::UnityEngine::Collider*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_FDCJFEBEHPH_AMNHOBGMDFF_OFFSET))(this);
	}
};
