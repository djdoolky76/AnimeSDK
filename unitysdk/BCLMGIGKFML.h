#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JLGHBFBNLPJ.h"

class PGBOJNEOCIB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BCLMGIGKFML_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19015FB0)
#define BCLMGIGKFML_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19016170)
#define BCLMGIGKFML_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19016160)
#define BCLMGIGKFML_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19015F70)
#define BCLMGIGKFML__CTOR_OFFSET UNITYSDK_OFFSET(0x190161C0)

inline static constexpr unsigned int BCLMGIGKFML_TypeDefinitionIndex = 12090;

class BCLMGIGKFML
{
public:
	::JLGHBFBNLPJ KCEHKENCMFF; // 0x20
	::Il2CppArray<::PGBOJNEOCIB*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLMGIGKFML__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLMGIGKFML_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BCLMGIGKFML_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLMGIGKFML_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLMGIGKFML_HLAKNAIHFME_OFFSET))(this);
	}
};
