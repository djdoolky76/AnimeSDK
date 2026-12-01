#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMGFHMOJHBO.h"

class GHLJONANKIA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OBJMDLNELAO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D549B30)
#define OBJMDLNELAO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D549DC0)
#define OBJMDLNELAO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D549D40)
#define OBJMDLNELAO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D549AF0)
#define OBJMDLNELAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D549E10)

inline static constexpr unsigned int OBJMDLNELAO_TypeDefinitionIndex = 17671;

class OBJMDLNELAO
{
public:
	::Il2CppArray<::GHLJONANKIA*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::HMGFHMOJHBO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJMDLNELAO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJMDLNELAO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OBJMDLNELAO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJMDLNELAO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJMDLNELAO_HLAKNAIHFME_OFFSET))(this);
	}
};
