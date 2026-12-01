#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDKAFHBAJJM.h"

class LIFBEIJKKLJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NJLFEFJLGDA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7B3B70)
#define NJLFEFJLGDA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E7B3DA0)
#define NJLFEFJLGDA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E7B3F60)
#define NJLFEFJLGDA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7B3D30)
#define NJLFEFJLGDA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7B3D20)
#define NJLFEFJLGDA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7B3B30)
#define NJLFEFJLGDA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B3D80)

inline static constexpr unsigned int NJLFEFJLGDA_TypeDefinitionIndex = 13611;

class NJLFEFJLGDA
{
public:
	::FDKAFHBAJJM KCEHKENCMFF; // 0x20
	::Il2CppArray<::LIFBEIJKKLJ*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJLFEFJLGDA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJLFEFJLGDA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NJLFEFJLGDA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJLFEFJLGDA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJLFEFJLGDA_HLAKNAIHFME_OFFSET))(this);
	}

	::LIFBEIJKKLJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LIFBEIJKKLJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJLFEFJLGDA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LIFBEIJKKLJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LIFBEIJKKLJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJLFEFJLGDA_HEOCKCBIPIM_OFFSET))(this);
	}
};
