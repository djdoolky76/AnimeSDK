#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBLOKFFHPJP.h"

class AJBDEAMCDOJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FCDJGDBLKGE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17FA1A60)
#define FCDJGDBLKGE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17FA1C20)
#define FCDJGDBLKGE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17FA1C10)
#define FCDJGDBLKGE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17FA1C90)
#define FCDJGDBLKGE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17FA1A20)
#define FCDJGDBLKGE__CTOR_OFFSET UNITYSDK_OFFSET(0x17FA1C70)

inline static constexpr unsigned int FCDJGDBLKGE_TypeDefinitionIndex = 15539;

class FCDJGDBLKGE
{
public:
	::Il2CppArray<::AJBDEAMCDOJ*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::DBLOKFFHPJP KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDJGDBLKGE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDJGDBLKGE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FCDJGDBLKGE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDJGDBLKGE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDJGDBLKGE_HLAKNAIHFME_OFFSET))(this);
	}

	::AJBDEAMCDOJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AJBDEAMCDOJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FCDJGDBLKGE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
