#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APOIICOHDNB.h"

class NELGFAHOJKN;
class NELGFAHOJKN_CABOKPDONKE;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HIBPJDBMOKK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1742B180)
#define HIBPJDBMOKK_EDJOAOELKGE_OFFSET UNITYSDK_OFFSET(0x1742B580)
#define HIBPJDBMOKK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1742B420)
#define HIBPJDBMOKK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1742B390)
#define HIBPJDBMOKK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1742B7F0)
#define HIBPJDBMOKK_LPANECGHLOG_OFFSET UNITYSDK_OFFSET(0x1742B4C0)
#define HIBPJDBMOKK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1742B140)
#define HIBPJDBMOKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1742B470)

inline static constexpr unsigned int HIBPJDBMOKK_TypeDefinitionIndex = 14195;

class HIBPJDBMOKK
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* IBCOCIFIOAO; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* NLHJOLEEIBF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::APOIICOHDNB KCEHKENCMFF; // 0x40
	::Il2CppArray<::NELGFAHOJKN*>* LHGKCHCNPEH; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBPJDBMOKK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBPJDBMOKK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HIBPJDBMOKK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBPJDBMOKK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBPJDBMOKK_HLAKNAIHFME_OFFSET))(this);
	}

	::NELGFAHOJKN_CABOKPDONKE* LPANECGHLOG(::System::Int32 BIIPOGOMLCE)
	{
		return ((::NELGFAHOJKN_CABOKPDONKE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HIBPJDBMOKK_LPANECGHLOG_OFFSET))(this, BIIPOGOMLCE);
	}

	::NELGFAHOJKN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NELGFAHOJKN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HIBPJDBMOKK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::System::Object*>* EDJOAOELKGE()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBPJDBMOKK_EDJOAOELKGE_OFFSET))(this);
	}
};
