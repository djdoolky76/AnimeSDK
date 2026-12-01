#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NNOEKNOENGH.h"

class HOPNNBPDGMD;
class OBNHLNIGNOK;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HPIHJEANCHE_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x210AF8B0)
#define HPIHJEANCHE_BEGJDCECOOK_1_OFFSET UNITYSDK_OFFSET(0x210AFAD0)
#define HPIHJEANCHE_BEGJDCECOOK_OFFSET UNITYSDK_OFFSET(0x210AF900)
#define HPIHJEANCHE_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x210AF6C0)
#define HPIHJEANCHE_GKHHMAIAHBO_OFFSET UNITYSDK_OFFSET(0x210AFD60)
#define HPIHJEANCHE_IKDDIGLABBO_OFFSET UNITYSDK_OFFSET(0x210B00A0)
#define HPIHJEANCHE_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x210AF5E0)
#define HPIHJEANCHE__CTOR_OFFSET UNITYSDK_OFFSET(0x210B0430)

inline static constexpr unsigned int HPIHJEANCHE_TypeDefinitionIndex = 29860;

class HPIHJEANCHE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::OBNHLNIGNOK*>* PPOEMCOLEMD; // 0x10
	::System::Collections::Generic::HashSet_1<::OBNHLNIGNOK*>* BMANMEMGBCJ; // 0x18
	::System::Collections::Generic::List_1<::OBNHLNIGNOK*>* IOKECHKAENL; // 0x20
	::OBNHLNIGNOK* GHHJDLDLGIM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPIHJEANCHE__CTOR_OFFSET))(this);
	}

	::System::Void OOEFFNHLOAH(::OBNHLNIGNOK* HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::OBNHLNIGNOK*))((::PBYTE)hIl2Cpp + HPIHJEANCHE_OOEFFNHLOAH_OFFSET))(this, HFEKEOAHPJP);
	}

	::System::Void FOMLABKAFGI(::OBNHLNIGNOK* HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::OBNHLNIGNOK*))((::PBYTE)hIl2Cpp + HPIHJEANCHE_FOMLABKAFGI_OFFSET))(this, HFEKEOAHPJP);
	}

	::System::Void APNOPDLLKKA(::OBNHLNIGNOK* HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::OBNHLNIGNOK*))((::PBYTE)hIl2Cpp + HPIHJEANCHE_APNOPDLLKKA_OFFSET))(this, HFEKEOAHPJP);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OBNHLNIGNOK*>* BEGJDCECOOK(::NNOEKNOENGH FAMHCMKDHNF, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OBNHLNIGNOK*>*(*)(::PVOID, ::NNOEKNOENGH, ::System::Single))((::PBYTE)hIl2Cpp + HPIHJEANCHE_BEGJDCECOOK_OFFSET))(this, FAMHCMKDHNF, GCLGPANBPLF);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OBNHLNIGNOK*>* BEGJDCECOOK_1(::NNOEKNOENGH FAMHCMKDHNF, ::System::Single GCLGPANBPLF, ::System::Int32 BHCLJOJLOGO)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OBNHLNIGNOK*>*(*)(::PVOID, ::NNOEKNOENGH, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + HPIHJEANCHE_BEGJDCECOOK_1_OFFSET))(this, FAMHCMKDHNF, GCLGPANBPLF, BHCLJOJLOGO);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OBNHLNIGNOK*>* GKHHMAIAHBO(::System::Single CFBMCOACGNF, ::System::Single FIMDGCCLIJC, ::System::Single EJGPHBOABCO, ::System::Single OBLDPCBHCMG)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OBNHLNIGNOK*>*(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HPIHJEANCHE_GKHHMAIAHBO_OFFSET))(this, CFBMCOACGNF, FIMDGCCLIJC, EJGPHBOABCO, OBLDPCBHCMG);
	}

	::System::Void IKDDIGLABBO(::HOPNNBPDGMD* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::HOPNNBPDGMD*))((::PBYTE)hIl2Cpp + HPIHJEANCHE_IKDDIGLABBO_OFFSET))(this, FBOBPCBMJCP);
	}
};
