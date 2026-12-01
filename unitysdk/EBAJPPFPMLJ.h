#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGGNLBJFOHJ.h"

class INOKPIDHGOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EBAJPPFPMLJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B39D00)
#define EBAJPPFPMLJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B39EC0)
#define EBAJPPFPMLJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B39EB0)
#define EBAJPPFPMLJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B39CC0)
#define EBAJPPFPMLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16B39F10)

inline static constexpr unsigned int EBAJPPFPMLJ_TypeDefinitionIndex = 14644;

class EBAJPPFPMLJ
{
public:
	::Il2CppArray<::INOKPIDHGOC*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::EGGNLBJFOHJ KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBAJPPFPMLJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBAJPPFPMLJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EBAJPPFPMLJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBAJPPFPMLJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBAJPPFPMLJ_HLAKNAIHFME_OFFSET))(this);
	}
};
