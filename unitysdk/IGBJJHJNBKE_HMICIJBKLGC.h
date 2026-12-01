#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IGBJJHJNBKE_ANAHOPFKNJG.h"

namespace BehaviorDesigner::Runtime { class ExternalBehavior; }
namespace System { class String; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Concurrent { template <typename T> class ConcurrentQueue_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class AutoResetEvent; }

#define IGBJJHJNBKE_HMICIJBKLGC_BEEJHOLHJGB_OFFSET UNITYSDK_OFFSET(0x18DF1B10)
#define IGBJJHJNBKE_HMICIJBKLGC_CIBGPKHFDED_OFFSET UNITYSDK_OFFSET(0x18DF29A0)
#define IGBJJHJNBKE_HMICIJBKLGC_DEICNCMMACL_OFFSET UNITYSDK_OFFSET(0x18DF2180)
#define IGBJJHJNBKE_HMICIJBKLGC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18DF1110)
#define IGBJJHJNBKE_HMICIJBKLGC_FNPEANFEEKK_OFFSET UNITYSDK_OFFSET(0x18DF23B0)
#define IGBJJHJNBKE_HMICIJBKLGC_LFJOAONEOPH_OFFSET UNITYSDK_OFFSET(0x18DF1960)
#define IGBJJHJNBKE_HMICIJBKLGC_LOMOEOCAKFP_OFFSET UNITYSDK_OFFSET(0x18DF1B20)
#define IGBJJHJNBKE_HMICIJBKLGC_MICJLMAGEFJ_OFFSET UNITYSDK_OFFSET(0x18DF18C0)
#define IGBJJHJNBKE_HMICIJBKLGC_NDFFEAADKDB_OFFSET UNITYSDK_OFFSET(0x18DF2230)
#define IGBJJHJNBKE_HMICIJBKLGC_NGPMHNFCFIK_OFFSET UNITYSDK_OFFSET(0x18DF1FC0)
#define IGBJJHJNBKE_HMICIJBKLGC_OMNIKAMKEPP_OFFSET UNITYSDK_OFFSET(0x18DF1BD0)
#define IGBJJHJNBKE_HMICIJBKLGC_ONBKJBCJMMG_OFFSET UNITYSDK_OFFSET(0x18DF2320)
#define IGBJJHJNBKE_HMICIJBKLGC__CCTOR_OFFSET UNITYSDK_OFFSET(0x18DF18B0)
#define IGBJJHJNBKE_HMICIJBKLGC__CTOR_OFFSET UNITYSDK_OFFSET(0x18DF16F0)

inline static constexpr unsigned int IGBJJHJNBKE_HMICIJBKLGC_TypeDefinitionIndex = 96032;

class IGBJJHJNBKE_HMICIJBKLGC : public ::System::Object
{
public:
	static ::IGBJJHJNBKE_HMICIJBKLGC** StaticGet_FANKJIKKAJJ()
	{
		return (::IGBJJHJNBKE_HMICIJBKLGC**)Il2CppClass::FromTypeDefinitionIndex(IGBJJHJNBKE_HMICIJBKLGC_TypeDefinitionIndex)->GetStaticField(0x34170);
	}
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* EJHBKDIHPIH; // 0x10
	::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Object*>* KLMOIAAFCPH; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetRequestHandle>* AMJCCCDCKEL; // 0x20
	::System::Collections::Concurrent::ConcurrentQueue_1<::System::Object*>* PDONKAGLIOB; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*>* PGJDCKGKGKP; // 0x30
	::System::Boolean LIOJCOLMFNC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBJJHJNBKE_HMICIJBKLGC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGBJJHJNBKE_HMICIJBKLGC__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBJJHJNBKE_HMICIJBKLGC_DISPOSE_OFFSET))(this);
	}

	::System::Void MICJLMAGEFJ(::System::String* PNMFOKAHPHG, ::System::Threading::AutoResetEvent* CDGLDBLOEMJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Threading::AutoResetEvent*))((::PBYTE)hIl2Cpp + IGBJJHJNBKE_HMICIJBKLGC_MICJLMAGEFJ_OFFSET))(this, PNMFOKAHPHG, CDGLDBLOEMJ);
	}

	::System::Void LFJOAONEOPH(::IGBJJHJNBKE_ANAHOPFKNJG OCJPKDGEDCC)
	{
		return ((::System::Void(*)(::PVOID, ::IGBJJHJNBKE_ANAHOPFKNJG))((::PBYTE)hIl2Cpp + IGBJJHJNBKE_HMICIJBKLGC_LFJOAONEOPH_OFFSET))(this, OCJPKDGEDCC);
	}

	static ::IGBJJHJNBKE_HMICIJBKLGC* BEEJHOLHJGB()
	{
		return ((::IGBJJHJNBKE_HMICIJBKLGC*(*)())((::PBYTE)hIl2Cpp + IGBJJHJNBKE_HMICIJBKLGC_BEEJHOLHJGB_OFFSET))();
	}

	::BehaviorDesigner::Runtime::ExternalBehavior* LOMOEOCAKFP(::System::String* PNMFOKAHPHG)
	{
		return ((::BehaviorDesigner::Runtime::ExternalBehavior*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IGBJJHJNBKE_HMICIJBKLGC_LOMOEOCAKFP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void OMNIKAMKEPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBJJHJNBKE_HMICIJBKLGC_OMNIKAMKEPP_OFFSET))(this);
	}

	static ::IGBJJHJNBKE_HMICIJBKLGC* DEICNCMMACL()
	{
		return ((::IGBJJHJNBKE_HMICIJBKLGC*(*)())((::PBYTE)hIl2Cpp + IGBJJHJNBKE_HMICIJBKLGC_DEICNCMMACL_OFFSET))();
	}

	::System::Void FNPEANFEEKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBJJHJNBKE_HMICIJBKLGC_FNPEANFEEKK_OFFSET))(this);
	}

	::System::Void CIBGPKHFDED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBJJHJNBKE_HMICIJBKLGC_CIBGPKHFDED_OFFSET))(this);
	}

	static ::System::Void NDFFEAADKDB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGBJJHJNBKE_HMICIJBKLGC_NDFFEAADKDB_OFFSET))();
	}

	::System::Void NGPMHNFCFIK(::IGBJJHJNBKE_ANAHOPFKNJG LAPDEOICJCF)
	{
		return ((::System::Void(*)(::PVOID, ::IGBJJHJNBKE_ANAHOPFKNJG))((::PBYTE)hIl2Cpp + IGBJJHJNBKE_HMICIJBKLGC_NGPMHNFCFIK_OFFSET))(this, LAPDEOICJCF);
	}

	static ::IGBJJHJNBKE_HMICIJBKLGC* ONBKJBCJMMG()
	{
		return ((::IGBJJHJNBKE_HMICIJBKLGC*(*)())((::PBYTE)hIl2Cpp + IGBJJHJNBKE_HMICIJBKLGC_ONBKJBCJMMG_OFFSET))();
	}
};
