#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHCMKLKNMJF.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/System/ValueTuple_2.h"

class NDPBCLFKAKM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ENJBKOEBMLG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1935B660)
#define ENJBKOEBMLG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1935BAA0)
#define ENJBKOEBMLG_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1935B840)
#define ENJBKOEBMLG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1935B8E0)
#define ENJBKOEBMLG_HKKFJOLOFPB_OFFSET UNITYSDK_OFFSET(0x1935BDF0)
#define ENJBKOEBMLG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1935BA00)
#define ENJBKOEBMLG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1935B980)
#define ENJBKOEBMLG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1935B620)
#define ENJBKOEBMLG__CTOR_OFFSET UNITYSDK_OFFSET(0x1935BA50)

inline static constexpr unsigned int ENJBKOEBMLG_TypeDefinitionIndex = 15338;

class ENJBKOEBMLG
{
public:
	::CHCMKLKNMJF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::NDPBCLFKAKM*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENJBKOEBMLG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENJBKOEBMLG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ENJBKOEBMLG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + ENJBKOEBMLG_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENJBKOEBMLG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENJBKOEBMLG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NDPBCLFKAKM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NDPBCLFKAKM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENJBKOEBMLG_HEOCKCBIPIM_OFFSET))(this);
	}

	::NDPBCLFKAKM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NDPBCLFKAKM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ENJBKOEBMLG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* HKKFJOLOFPB(::System::Int32 HMGGNCCFDLO)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ENJBKOEBMLG_HKKFJOLOFPB_OFFSET))(this, HMGGNCCFDLO);
	}
};
