#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHKOGMGAFAL.h"

class MLJAIDMPLLJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DCOOBHGAFIL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CF7270)
#define DCOOBHGAFIL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CF7500)
#define DCOOBHGAFIL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CF7480)
#define DCOOBHGAFIL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16CF7550)
#define DCOOBHGAFIL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CF7230)
#define DCOOBHGAFIL__CTOR_OFFSET UNITYSDK_OFFSET(0x16CF71E0)

inline static constexpr unsigned int DCOOBHGAFIL_TypeDefinitionIndex = 17915;

class DCOOBHGAFIL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::JHKOGMGAFAL KCEHKENCMFF; // 0x28
	::Il2CppArray<::MLJAIDMPLLJ*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCOOBHGAFIL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCOOBHGAFIL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DCOOBHGAFIL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCOOBHGAFIL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCOOBHGAFIL_HLAKNAIHFME_OFFSET))(this);
	}

	::MLJAIDMPLLJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MLJAIDMPLLJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DCOOBHGAFIL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
