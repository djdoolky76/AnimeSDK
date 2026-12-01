#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"

class MCLHOMMNKBD;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MKCMGEIGKGH_ABFPFPIALAP_OFFSET UNITYSDK_OFFSET(0x1633EFB0)
#define MKCMGEIGKGH_COLKGGAPNCA_OFFSET UNITYSDK_OFFSET(0x1633F120)
#define MKCMGEIGKGH_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1633F090)
#define MKCMGEIGKGH_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1633EDB0)
#define MKCMGEIGKGH_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1633EFC0)
#define MKCMGEIGKGH_GOFCCMEJDJM_OFFSET UNITYSDK_OFFSET(0x1633EF00)
#define MKCMGEIGKGH_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1633EE80)
#define MKCMGEIGKGH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1633EE00)
#define MKCMGEIGKGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1633EF40)

inline static constexpr unsigned int MKCMGEIGKGH_TypeDefinitionIndex = 70032;

class MKCMGEIGKGH
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x231; // 0x0
	::MCLHOMMNKBD* OIMKIBMLPCM; // 0x58
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::RenderDataHandle>* CJMJLCGCKNB; // 0x60
	::System::Boolean OFCBECBNLJE; // 0x68

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MKCMGEIGKGH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCMGEIGKGH__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCMGEIGKGH_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCMGEIGKGH_ONCLEAN_OFFSET))(this);
	}

	::System::Boolean GOFCCMEJDJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCMGEIGKGH_GOFCCMEJDJM_OFFSET))(this);
	}

	::System::Boolean ABFPFPIALAP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCMGEIGKGH_ABFPFPIALAP_OFFSET))(this);
	}

	static ::MKCMGEIGKGH* GNKOMIEMKDG()
	{
		return ((::MKCMGEIGKGH*(*)())((::PBYTE)hIl2Cpp + MKCMGEIGKGH_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCMGEIGKGH_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void COLKGGAPNCA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MKCMGEIGKGH_COLKGGAPNCA_OFFSET))(this, HNKPIJBBEMN);
	}
};
