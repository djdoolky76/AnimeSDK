#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMODPAEBNJF.h"

class BBEKBOFFBNI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GHHLFIBHNEI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16DF3BB0)
#define GHHLFIBHNEI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DF3D70)
#define GHHLFIBHNEI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DF3D60)
#define GHHLFIBHNEI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16DF3DE0)
#define GHHLFIBHNEI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DF3B70)
#define GHHLFIBHNEI__CTOR_OFFSET UNITYSDK_OFFSET(0x16DF3DC0)

inline static constexpr unsigned int GHHLFIBHNEI_TypeDefinitionIndex = 15557;

class GHHLFIBHNEI
{
public:
	::LMODPAEBNJF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::BBEKBOFFBNI*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHLFIBHNEI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHLFIBHNEI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GHHLFIBHNEI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHLFIBHNEI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHLFIBHNEI_HLAKNAIHFME_OFFSET))(this);
	}

	::BBEKBOFFBNI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BBEKBOFFBNI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GHHLFIBHNEI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
