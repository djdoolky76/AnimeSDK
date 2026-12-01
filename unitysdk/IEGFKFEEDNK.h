#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PKBCFHNDBKB;
namespace System { class String; }
namespace System::Collections::Concurrent { template <typename T> class ConcurrentQueue_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Net::Sockets { class TcpClient; }
namespace System::Threading { class Thread; }

#define IEGFKFEEDNK_AALMMCHNCII_OFFSET UNITYSDK_OFFSET(0x18DECDE0)
#define IEGFKFEEDNK_ABNHOPBKGDD_OFFSET UNITYSDK_OFFSET(0x18DEC630)
#define IEGFKFEEDNK_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x18DECFC0)
#define IEGFKFEEDNK_EOFEONKOLOM_OFFSET UNITYSDK_OFFSET(0x18DED260)
#define IEGFKFEEDNK_KOBEDONNBHB_OFFSET UNITYSDK_OFFSET(0x18DED480)
#define IEGFKFEEDNK_LOLLGOOAONI_OFFSET UNITYSDK_OFFSET(0x18DECD90)
#define IEGFKFEEDNK_MPEABFNEAGN_OFFSET UNITYSDK_OFFSET(0x18DED050)
#define IEGFKFEEDNK__CTOR_OFFSET UNITYSDK_OFFSET(0x18DEC5A0)

inline static constexpr unsigned int IEGFKFEEDNK_TypeDefinitionIndex = 87019;

class IEGFKFEEDNK : public ::System::Object
{
public:
	::Il2CppArray<::System::Byte>* NOKHDCDJHGO; // 0x10
	::System::String* ICPHCFOAHPJ; // 0x18
	::Il2CppArray<::System::Byte>* OGGFLDMHKKB; // 0x20
	::System::Net::Sockets::TcpClient* LIMKEKPANIN; // 0x28
	::System::Threading::Thread* CFLPPACDKKJ; // 0x30
	::System::Collections::Concurrent::ConcurrentQueue_1<::PKBCFHNDBKB*>* KBMDDHCLDKE; // 0x38
	::System::Int32 DBBHGGAMAMJ; // 0x40
	::System::Int32 JIHDFJKFCCC; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGFKFEEDNK__CTOR_OFFSET))(this);
	}

	::System::Void ABNHOPBKGDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGFKFEEDNK_ABNHOPBKGDD_OFFSET))(this);
	}

	::System::Boolean LOLLGOOAONI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGFKFEEDNK_LOLLGOOAONI_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::PKBCFHNDBKB*>* AALMMCHNCII()
	{
		return ((::System::Collections::Generic::List_1<::PKBCFHNDBKB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGFKFEEDNK_AALMMCHNCII_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGFKFEEDNK_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void MPEABFNEAGN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGFKFEEDNK_MPEABFNEAGN_OFFSET))(this);
	}

	::System::Void EOFEONKOLOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGFKFEEDNK_EOFEONKOLOM_OFFSET))(this);
	}

	::System::Void KOBEDONNBHB(::System::String* PFEFNGHJOKK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IEGFKFEEDNK_KOBEDONNBHB_OFFSET))(this, PFEFNGHJOKK);
	}
};
