#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MINAPPMJOEA.h"

class IDHFOMAAGBJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FOKCPECCHIC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1A6CEDC0)
#define FOKCPECCHIC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1A6CF190)
#define FOKCPECCHIC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1A6CF0F0)
#define FOKCPECCHIC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1A6CF050)
#define FOKCPECCHIC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1A6CEFD0)
#define FOKCPECCHIC_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1A6CF380)
#define FOKCPECCHIC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1A6CED80)
#define FOKCPECCHIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6CF0A0)

inline static constexpr unsigned int FOKCPECCHIC_TypeDefinitionIndex = 11955;

class FOKCPECCHIC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::IDHFOMAAGBJ*>* LHGKCHCNPEH; // 0x28
	::MINAPPMJOEA KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKCPECCHIC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKCPECCHIC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FOKCPECCHIC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKCPECCHIC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKCPECCHIC_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IDHFOMAAGBJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IDHFOMAAGBJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKCPECCHIC_HEOCKCBIPIM_OFFSET))(this);
	}

	::IDHFOMAAGBJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IDHFOMAAGBJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FOKCPECCHIC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::IDHFOMAAGBJ* IDKBAMGJFAL(::System::Int32 HBHPNAONEJP, ::System::Int32 IKBHBDABPGK)
	{
		return ((::IDHFOMAAGBJ*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FOKCPECCHIC_IDKBAMGJFAL_OFFSET))(this, HBHPNAONEJP, IKBHBDABPGK);
	}
};
