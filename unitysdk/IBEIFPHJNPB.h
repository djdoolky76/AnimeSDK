#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JGINNIMKJAN.h"

class JJKMJPGONFI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IBEIFPHJNPB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x188FDF80)
#define IBEIFPHJNPB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x188FE440)
#define IBEIFPHJNPB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x188FE2B0)
#define IBEIFPHJNPB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x188FE210)
#define IBEIFPHJNPB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x188FE190)
#define IBEIFPHJNPB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x188FE6F0)
#define IBEIFPHJNPB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x188FDF40)
#define IBEIFPHJNPB_OOEHBJLEBDB_OFFSET UNITYSDK_OFFSET(0x188FE9F0)
#define IBEIFPHJNPB__CTOR_OFFSET UNITYSDK_OFFSET(0x188FE260)

inline static constexpr unsigned int IBEIFPHJNPB_TypeDefinitionIndex = 9429;

class IBEIFPHJNPB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::JJKMJPGONFI*>*>* PBGKDGGIEJE; // 0x30
	::JGINNIMKJAN KCEHKENCMFF; // 0x38
	::Il2CppArray<::JJKMJPGONFI*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEIFPHJNPB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEIFPHJNPB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IBEIFPHJNPB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEIFPHJNPB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEIFPHJNPB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JJKMJPGONFI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JJKMJPGONFI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEIFPHJNPB_HEOCKCBIPIM_OFFSET))(this);
	}

	::JJKMJPGONFI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JJKMJPGONFI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBEIFPHJNPB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::JJKMJPGONFI*>* OOEHBJLEBDB(::System::Int32 KOHODCIHOCM)
	{
		return ((::System::Collections::Generic::List_1<::JJKMJPGONFI*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBEIFPHJNPB_OOEHBJLEBDB_OFFSET))(this, KOHODCIHOCM);
	}

	::JJKMJPGONFI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JJKMJPGONFI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBEIFPHJNPB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
