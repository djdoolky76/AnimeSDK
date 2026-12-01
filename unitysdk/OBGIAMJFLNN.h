#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFLHIIACPAI.h"

class EDEDJPLAPBH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OBGIAMJFLNN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D90C6F0)
#define OBGIAMJFLNN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D90CA20)
#define OBGIAMJFLNN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D90CBE0)
#define OBGIAMJFLNN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D90C980)
#define OBGIAMJFLNN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D90C900)
#define OBGIAMJFLNN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D90C6B0)
#define OBGIAMJFLNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D90C9D0)

inline static constexpr unsigned int OBGIAMJFLNN_TypeDefinitionIndex = 11991;

class OBGIAMJFLNN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::CFLHIIACPAI KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::EDEDJPLAPBH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGIAMJFLNN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGIAMJFLNN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OBGIAMJFLNN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGIAMJFLNN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGIAMJFLNN_HLAKNAIHFME_OFFSET))(this);
	}

	::EDEDJPLAPBH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EDEDJPLAPBH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OBGIAMJFLNN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EDEDJPLAPBH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EDEDJPLAPBH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGIAMJFLNN_HEOCKCBIPIM_OFFSET))(this);
	}
};
