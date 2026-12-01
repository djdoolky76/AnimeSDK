#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEGBPGJEFAK.h"

class HANCMNCEBMK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IICBKLJGKNN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C35CC0)
#define IICBKLJGKNN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C35F50)
#define IICBKLJGKNN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C35ED0)
#define IICBKLJGKNN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C35FA0)
#define IICBKLJGKNN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C35C80)
#define IICBKLJGKNN__CTOR_OFFSET UNITYSDK_OFFSET(0x16C35C30)

inline static constexpr unsigned int IICBKLJGKNN_TypeDefinitionIndex = 16219;

class IICBKLJGKNN
{
public:
	::Il2CppArray<::HANCMNCEBMK*>* LHGKCHCNPEH; // 0x20
	::CEGBPGJEFAK KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::UInt32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IICBKLJGKNN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IICBKLJGKNN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IICBKLJGKNN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IICBKLJGKNN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IICBKLJGKNN_HLAKNAIHFME_OFFSET))(this);
	}

	::HANCMNCEBMK* KEPAGLBPLBM(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::HANCMNCEBMK*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IICBKLJGKNN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
