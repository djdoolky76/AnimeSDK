#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADPILGMKADE;
class BLDNFJEHLPO;
class HJOIIFFANLJ;
class KLLHBJFPKFF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KGGMHEAKABP_AFLDMKGDCAN_OFFSET UNITYSDK_OFFSET(0x18F40350)
#define KGGMHEAKABP_CNLEMKKCBJC_OFFSET UNITYSDK_OFFSET(0x18F3F8C0)
#define KGGMHEAKABP_EGFBIJOFLKN_OFFSET UNITYSDK_OFFSET(0x18F40310)
#define KGGMHEAKABP_ELHIIMCJFFG_OFFSET UNITYSDK_OFFSET(0x18F404A0)
#define KGGMHEAKABP_GFEEONCPGHB_OFFSET UNITYSDK_OFFSET(0x18F3FC40)
#define KGGMHEAKABP_HHAIFBKMHLC_OFFSET UNITYSDK_OFFSET(0x18F3F9D0)
#define KGGMHEAKABP_HMLBOHMAGPA_OFFSET UNITYSDK_OFFSET(0x18F3FEF0)
#define KGGMHEAKABP_IOILJBEKEMO_OFFSET UNITYSDK_OFFSET(0x18F3F880)
#define KGGMHEAKABP_LLHEMLHNPCF_OFFSET UNITYSDK_OFFSET(0x18F3FD90)
#define KGGMHEAKABP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18F406D0)
#define KGGMHEAKABP_OPHEIDEDMDB_OFFSET UNITYSDK_OFFSET(0x18F3FB60)
#define KGGMHEAKABP__CTOR_OFFSET UNITYSDK_OFFSET(0x18F3F7A0)

inline static constexpr unsigned int KGGMHEAKABP_TypeDefinitionIndex = 92695;

class KGGMHEAKABP : public ::System::Object
{
public:
	::System::String* NGPODGLHJCJ; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::HJOIIFFANLJ*>* PBPGAOAMCKI; // 0x18
	::System::Collections::Generic::List_1<::HJOIIFFANLJ*>* NKMEADAIMLN; // 0x20
	::System::Int32 JGEPCIMLLKM; // 0x28
	::System::Boolean IDENJLLKAIM; // 0x2C
	::System::Byte _padding0[0x3];
	::System::Int32 KEFIILIIFJM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGGMHEAKABP__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::HJOIIFFANLJ*>* IOILJBEKEMO()
	{
		return ((::System::Collections::Generic::List_1<::HJOIIFFANLJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGGMHEAKABP_IOILJBEKEMO_OFFSET))(this);
	}

	::System::Boolean CNLEMKKCBJC(::System::Int32 CJDHHKACOIJ, ::HJOIIFFANLJ*& PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HJOIIFFANLJ*&))((::PBYTE)hIl2Cpp + KGGMHEAKABP_CNLEMKKCBJC_OFFSET))(this, CJDHHKACOIJ, PHHDCIKMJBO);
	}

	::System::Void HHAIFBKMHLC(::System::Int32 CJDHHKACOIJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KGGMHEAKABP_HHAIFBKMHLC_OFFSET))(this, CJDHHKACOIJ);
	}

	::System::Void OPHEIDEDMDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGGMHEAKABP_OPHEIDEDMDB_OFFSET))(this);
	}

	::System::Void GFEEONCPGHB(::System::Int32 EHAFCLHJKAB, ::KLLHBJFPKFF* NBDKIGEDLNN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::KLLHBJFPKFF*))((::PBYTE)hIl2Cpp + KGGMHEAKABP_GFEEONCPGHB_OFFSET))(this, EHAFCLHJKAB, NBDKIGEDLNN);
	}

	::System::String* LLHEMLHNPCF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGGMHEAKABP_LLHEMLHNPCF_OFFSET))(this);
	}

	::BLDNFJEHLPO* HMLBOHMAGPA()
	{
		return ((::BLDNFJEHLPO*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGGMHEAKABP_HMLBOHMAGPA_OFFSET))(this);
	}

	::System::Int32 EGFBIJOFLKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGGMHEAKABP_EGFBIJOFLKN_OFFSET))(this);
	}

	::System::Void AFLDMKGDCAN(::HJOIIFFANLJ* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::HJOIIFFANLJ*))((::PBYTE)hIl2Cpp + KGGMHEAKABP_AFLDMKGDCAN_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGGMHEAKABP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void ELHIIMCJFFG(::HJOIIFFANLJ* PHHDCIKMJBO, ::ADPILGMKADE* NBDKIGEDLNN)
	{
		return ((::System::Void(*)(::PVOID, ::HJOIIFFANLJ*, ::ADPILGMKADE*))((::PBYTE)hIl2Cpp + KGGMHEAKABP_ELHIIMCJFFG_OFFSET))(this, PHHDCIKMJBO, NBDKIGEDLNN);
	}
};
