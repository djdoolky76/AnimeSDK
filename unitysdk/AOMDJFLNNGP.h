#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHCILDLJDEE.h"

class ECILLECDBPL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AOMDJFLNNGP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149A3B80)
#define AOMDJFLNNGP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x149A3E60)
#define AOMDJFLNNGP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x149A4020)
#define AOMDJFLNNGP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149A3E10)
#define AOMDJFLNNGP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149A3D90)
#define AOMDJFLNNGP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149A3B40)
#define AOMDJFLNNGP__CTOR_OFFSET UNITYSDK_OFFSET(0x149A3AF0)

inline static constexpr unsigned int AOMDJFLNNGP_TypeDefinitionIndex = 17353;

class AOMDJFLNNGP
{
public:
	::Il2CppArray<::ECILLECDBPL*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::FHCILDLJDEE KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOMDJFLNNGP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOMDJFLNNGP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AOMDJFLNNGP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOMDJFLNNGP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOMDJFLNNGP_HLAKNAIHFME_OFFSET))(this);
	}

	::ECILLECDBPL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ECILLECDBPL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AOMDJFLNNGP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ECILLECDBPL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ECILLECDBPL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOMDJFLNNGP_HEOCKCBIPIM_OFFSET))(this);
	}
};
