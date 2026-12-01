#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILJFDJPCKHC.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FIIGGFOJIHI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define APCGGHKNCKD_ABNEDMMBDKB_OFFSET UNITYSDK_OFFSET(0x14B457C0)
#define APCGGHKNCKD_EPMHGKHKHEB_OFFSET UNITYSDK_OFFSET(0x14B45B60)
#define APCGGHKNCKD_JLJKMHEMHIP_OFFSET UNITYSDK_OFFSET(0x14B45970)
#define APCGGHKNCKD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14B45AC0)
#define APCGGHKNCKD_NICGAOOFMCI_OFFSET UNITYSDK_OFFSET(0x14B457B0)
#define APCGGHKNCKD__CTOR_OFFSET UNITYSDK_OFFSET(0x14B456D0)

inline static constexpr unsigned int APCGGHKNCKD_TypeDefinitionIndex = 85366;

class APCGGHKNCKD : public ::System::Object
{
public:
	// static const ::System::Single BIOJMLNEBCG; // 0x0
	// static const ::System::Int32 JIGEIJMJAFC = 0x5; // 0x0
	::System::Collections::Generic::List_1<::FIIGGFOJIHI*>* CDOCGDJACBB; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* CAJOIBOIKJK; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* NBLIKIJDEDB; // 0x20
	::System::Collections::Generic::List_1<::FIIGGFOJIHI*>* KEJMKKFCHDE; // 0x28
	::System::Single GIIDDJGLMPN; // 0x30
	::System::Single GHDALHIDCAF; // 0x34
	::UnityEngine::Vector3 HHAMICPNHBK; // 0x38
	::UnityEngine::Vector3 OFNIGIANKEF; // 0x44
	::System::Single PJDOKPDNKJN; // 0x50
	::ILJFDJPCKHC IBIDNNHGCGB; // 0x54
	::System::Single PKNLLDNAGFC; // 0x58
	::System::Int32 MEPOPNBBEIC; // 0x5C
	::System::Boolean BBBFDFGIBIO; // 0x60
	::System::Boolean PGLFEALCLDN; // 0x61
	::System::Byte IMFEHCEHNEB; // 0x62

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APCGGHKNCKD__CTOR_OFFSET))(this);
	}

	::System::Boolean NICGAOOFMCI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APCGGHKNCKD_NICGAOOFMCI_OFFSET))(this);
	}

	::System::Void ABNEDMMBDKB(::System::Boolean AOBDNDDLOOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + APCGGHKNCKD_ABNEDMMBDKB_OFFSET))(this, AOBDNDDLOOC);
	}

	::System::Boolean JLJKMHEMHIP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APCGGHKNCKD_JLJKMHEMHIP_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APCGGHKNCKD_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EPMHGKHKHEB(::System::Boolean NBAOGDKGCPL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + APCGGHKNCKD_EPMHGKHKHEB_OFFSET))(this, NBAOGDKGCPL);
	}
};
