#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PGPNJLGBBLH.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CJJCONBOEJH;
class DPJFLEGMLEG;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class SpriteRenderer; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Transform; }

#define OPNJIGPIEEK_DFGOJJEJLOC_OFFSET UNITYSDK_OFFSET(0x206DFCB0)
#define OPNJIGPIEEK_FBGAGKPPCBN_OFFSET UNITYSDK_OFFSET(0x206DFD00)
#define OPNJIGPIEEK_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x206E07C0)
#define OPNJIGPIEEK_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x206E0670)
#define OPNJIGPIEEK_GCPJFJPJBPN_OFFSET UNITYSDK_OFFSET(0x206E0CC0)
#define OPNJIGPIEEK_GGCLEIJJNOA_OFFSET UNITYSDK_OFFSET(0x206E00A0)
#define OPNJIGPIEEK_HACPAMLFPGH_OFFSET UNITYSDK_OFFSET(0x206DF850)
#define OPNJIGPIEEK_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x206E0840)
#define OPNJIGPIEEK_HIMBKLOMNJE_1_OFFSET UNITYSDK_OFFSET(0x206DFED0)
#define OPNJIGPIEEK_HIMBKLOMNJE_OFFSET UNITYSDK_OFFSET(0x206DF920)
#define OPNJIGPIEEK_IPGIKFFHDDB_OFFSET UNITYSDK_OFFSET(0x206DFAF0)
#define OPNJIGPIEEK_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x206E0480)
#define OPNJIGPIEEK_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x206E0F10)
#define OPNJIGPIEEK__CTOR_OFFSET UNITYSDK_OFFSET(0x206DF5E0)

inline static constexpr unsigned int OPNJIGPIEEK_TypeDefinitionIndex = 100656;

class OPNJIGPIEEK : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Transform*>* IHJDANHEKHA; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Queue_1<::UnityEngine::GameObject*>*>* KBDEDDAPOAD; // 0x18
	::System::Collections::Generic::List_1<::DPJFLEGMLEG*>* CKEOGLMJCGD; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* MMNDFPBLENP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::GameObject*>* KELPDPEPIFD; // 0x30
	::System::Func_2<::System::String*, ::UnityEngine::Texture2D*>* GMFAIBHGAEK; // 0x38
	::CJJCONBOEJH* BCECOEJLAFJ; // 0x40
	::UnityEngine::MaterialPropertyBlock* EOPFOICLMFL; // 0x48
	::System::Int32 MOPIIAEJINP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNJIGPIEEK__CTOR_OFFSET))(this);
	}

	::DPJFLEGMLEG* HACPAMLFPGH(::UnityEngine::SpriteRenderer* BAEOKEIJEFL)
	{
		return ((::DPJFLEGMLEG*(*)(::PVOID, ::UnityEngine::SpriteRenderer*))((::PBYTE)hIl2Cpp + OPNJIGPIEEK_HACPAMLFPGH_OFFSET))(this, BAEOKEIJEFL);
	}

	::System::Void HIMBKLOMNJE(::System::Int32 GLJJKNMCHAH, ::UnityEngine::Vector3 NCAEIGALMFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OPNJIGPIEEK_HIMBKLOMNJE_OFFSET))(this, GLJJKNMCHAH, NCAEIGALMFG);
	}

	::System::Void IPGIKFFHDDB(::System::Int32 GJAIDBBKNBF, ::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + OPNJIGPIEEK_IPGIKFFHDDB_OFFSET))(this, GJAIDBBKNBF, GMMOMGHMCJI);
	}

	::OPNJIGPIEEK* DFGOJJEJLOC(::System::Func_2<::System::String*, ::UnityEngine::Texture2D*>* KNEINBLIEON)
	{
		return ((::OPNJIGPIEEK*(*)(::PVOID, ::System::Func_2<::System::String*, ::UnityEngine::Texture2D*>*))((::PBYTE)hIl2Cpp + OPNJIGPIEEK_DFGOJJEJLOC_OFFSET))(this, KNEINBLIEON);
	}

	::UnityEngine::GameObject* FBGAGKPPCBN(::System::Int32 GJAIDBBKNBF)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OPNJIGPIEEK_FBGAGKPPCBN_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void HIMBKLOMNJE_1(::System::Int32 GLJJKNMCHAH, ::PGPNJLGBBLH NCAEIGALMFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::PGPNJLGBBLH))((::PBYTE)hIl2Cpp + OPNJIGPIEEK_HIMBKLOMNJE_1_OFFSET))(this, GLJJKNMCHAH, NCAEIGALMFG);
	}

	::System::Int32 GGCLEIJJNOA(::System::Int32 GJAIDBBKNBF, ::System::String* NEMKIJAJPDC, ::PGPNJLGBBLH NCAEIGALMFG, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::String*, ::PGPNJLGBBLH, ::System::Single))((::PBYTE)hIl2Cpp + OPNJIGPIEEK_GGCLEIJJNOA_OFFSET))(this, GJAIDBBKNBF, NEMKIJAJPDC, NCAEIGALMFG, HNADDAHLIFJ);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OPNJIGPIEEK_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void FOMLABKAFGI(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OPNJIGPIEEK_FOMLABKAFGI_OFFSET))(this, NPEBDKCKMOI);
	}

	static ::OPNJIGPIEEK* FCMCFAJKCED()
	{
		return ((::OPNJIGPIEEK*(*)())((::PBYTE)hIl2Cpp + OPNJIGPIEEK_FCMCFAJKCED_OFFSET))();
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNJIGPIEEK_HGIACFPEPKO_OFFSET))(this);
	}

	::OPNJIGPIEEK* GCPJFJPJBPN(::System::Int32 GJAIDBBKNBF, ::UnityEngine::GameObject* FAKOBNJCFFK, ::UnityEngine::Transform* FLMBHOFPEPN)
	{
		return ((::OPNJIGPIEEK*(*)(::PVOID, ::System::Int32, ::UnityEngine::GameObject*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OPNJIGPIEEK_GCPJFJPJBPN_OFFSET))(this, GJAIDBBKNBF, FAKOBNJCFFK, FLMBHOFPEPN);
	}

	static ::System::Void NBKJJDCPCPM(::OPNJIGPIEEK* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::OPNJIGPIEEK*))((::PBYTE)hIl2Cpp + OPNJIGPIEEK_NBKJJDCPCPM_OFFSET))(CCPFNEJPEPE);
	}
};
