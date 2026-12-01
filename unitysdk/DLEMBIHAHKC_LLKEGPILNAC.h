#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CIBGHECBBMA;
class DNLGMBIEACK;
class HGBIMBBPCHM;
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GNLPHIKEIML_1;

#define DLEMBIHAHKC_LLKEGPILNAC_DLCLIOJBAFN_OFFSET UNITYSDK_OFFSET(0x18BBBE90)
#define DLEMBIHAHKC_LLKEGPILNAC_GCGLFAFAIDE_OFFSET UNITYSDK_OFFSET(0x18BBC040)
#define DLEMBIHAHKC_LLKEGPILNAC_LCELEDJKHPM_OFFSET UNITYSDK_OFFSET(0x18BBBF80)
#define DLEMBIHAHKC_LLKEGPILNAC__CTOR_OFFSET UNITYSDK_OFFSET(0x18BBBC40)

inline static constexpr unsigned int DLEMBIHAHKC_LLKEGPILNAC_TypeDefinitionIndex = 66348;

class DLEMBIHAHKC_LLKEGPILNAC : public ::System::Object
{
public:
	// static const ::System::String* IDKEPCNMFJL; // 0x0
	::System::Collections::Generic::List_1<::DNLGMBIEACK*>* KJPNNCNFECA; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* GAHIADGPJHO; // 0x18
	::System::Collections::Generic::HashSet_1<::System::UInt32>* KLNCOKCGCEA; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* OAOGKKONOPB; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Int32>* FJKALOKJKIO; // 0x30
	::System::Int32 FNIGKMJAPCF; // 0x38
	::System::Int32 MJIDAHPMMAI; // 0x3C
	::System::Single ODOFGAMFMOC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLEMBIHAHKC_LLKEGPILNAC__CTOR_OFFSET))(this);
	}

	::System::Boolean DLCLIOJBAFN(::GNLPHIKEIML_1<::DNLGMBIEACK*>* LKJLKJLIBLN, ::System::UInt32 KEHKNOGKFGJ, ::DNLGMBIEACK*& MKFBMOEDHFE)
	{
		return ((::System::Boolean(*)(::PVOID, ::GNLPHIKEIML_1<::DNLGMBIEACK*>*, ::System::UInt32, ::DNLGMBIEACK*&))((::PBYTE)hIl2Cpp + DLEMBIHAHKC_LLKEGPILNAC_DLCLIOJBAFN_OFFSET))(this, LKJLKJLIBLN, KEHKNOGKFGJ, MKFBMOEDHFE);
	}

	::System::Single LCELEDJKHPM(::System::UInt32 KEHKNOGKFGJ, ::System::Int32& HCGPBCBCLJJ)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt32, ::System::Int32&))((::PBYTE)hIl2Cpp + DLEMBIHAHKC_LLKEGPILNAC_LCELEDJKHPM_OFFSET))(this, KEHKNOGKFGJ, HCGPBCBCLJJ);
	}

	::System::Boolean GCGLFAFAIDE(::System::UInt32 KEHKNOGKFGJ, ::CIBGHECBBMA* DFFPPFNHLBA, ::HGBIMBBPCHM* GDCNOAOGHFB, ::System::Collections::Generic::List_1<::DNLGMBIEACK*>*& EJNBOAFDOMC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::CIBGHECBBMA*, ::HGBIMBBPCHM*, ::System::Collections::Generic::List_1<::DNLGMBIEACK*>*&))((::PBYTE)hIl2Cpp + DLEMBIHAHKC_LLKEGPILNAC_GCGLFAFAIDE_OFFSET))(this, KEHKNOGKFGJ, DFFPPFNHLBA, GDCNOAOGHFB, EJNBOAFDOMC);
	}
};
