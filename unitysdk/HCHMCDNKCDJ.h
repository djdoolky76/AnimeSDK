#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHBKGNFMMEC.h"

class PKCLOCFABJL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HCHMCDNKCDJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C27A70)
#define HCHMCDNKCDJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16C27CA0)
#define HCHMCDNKCDJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16C28040)
#define HCHMCDNKCDJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C27C30)
#define HCHMCDNKCDJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C27C20)
#define HCHMCDNKCDJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C27E60)
#define HCHMCDNKCDJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C27A30)
#define HCHMCDNKCDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16C27C80)

inline static constexpr unsigned int HCHMCDNKCDJ_TypeDefinitionIndex = 14301;

class HCHMCDNKCDJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::PKCLOCFABJL*>* LHGKCHCNPEH; // 0x28
	::PHBKGNFMMEC KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCHMCDNKCDJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCHMCDNKCDJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HCHMCDNKCDJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCHMCDNKCDJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCHMCDNKCDJ_HLAKNAIHFME_OFFSET))(this);
	}

	::PKCLOCFABJL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PKCLOCFABJL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HCHMCDNKCDJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::PKCLOCFABJL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PKCLOCFABJL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HCHMCDNKCDJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PKCLOCFABJL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PKCLOCFABJL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCHMCDNKCDJ_HEOCKCBIPIM_OFFSET))(this);
	}
};
