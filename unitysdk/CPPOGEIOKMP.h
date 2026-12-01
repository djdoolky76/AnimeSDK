#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMGOEDGDKJH.h"
#include "unitysdk/System/ValueTuple_2.h"

class CPJIFCKPHML;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CPPOGEIOKMP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15290B00)
#define CPPOGEIOKMP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15290E30)
#define CPPOGEIOKMP_GHLELGFPFCM_OFFSET UNITYSDK_OFFSET(0x15290FF0)
#define CPPOGEIOKMP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x15291130)
#define CPPOGEIOKMP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15290D90)
#define CPPOGEIOKMP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15290D10)
#define CPPOGEIOKMP_KFGMIBBMHEK_OFFSET UNITYSDK_OFFSET(0x152911D0)
#define CPPOGEIOKMP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15290AC0)
#define CPPOGEIOKMP__CTOR_OFFSET UNITYSDK_OFFSET(0x15290DE0)

inline static constexpr unsigned int CPPOGEIOKMP_TypeDefinitionIndex = 14405;

class CPPOGEIOKMP
{
public:
	::Il2CppArray<::CPJIFCKPHML*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::MMGOEDGDKJH KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPOGEIOKMP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPOGEIOKMP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CPPOGEIOKMP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPOGEIOKMP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPOGEIOKMP_HLAKNAIHFME_OFFSET))(this);
	}

	::CPJIFCKPHML* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CPJIFCKPHML*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CPPOGEIOKMP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::CPJIFCKPHML* GHLELGFPFCM(::System::Int32 BEFHOENNENJ)
	{
		return ((::CPJIFCKPHML*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CPPOGEIOKMP_GHLELGFPFCM_OFFSET))(this, BEFHOENNENJ);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CPJIFCKPHML*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CPJIFCKPHML*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPOGEIOKMP_HEOCKCBIPIM_OFFSET))(this);
	}

	::CPJIFCKPHML* KFGMIBBMHEK(::System::Int32 NPEBDKCKMOI, ::System::Int32 DGAMMLIOJAD)
	{
		return ((::CPJIFCKPHML*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CPPOGEIOKMP_KFGMIBBMHEK_OFFSET))(this, NPEBDKCKMOI, DGAMMLIOJAD);
	}
};
