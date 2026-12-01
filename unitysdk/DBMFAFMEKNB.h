#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGEHFNAJBDE.h"
#include "unitysdk/NLNDHCIGEHM.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/Foundation/ViewObject/SuiteInfo.h"

class CNMGONAFCOM;
class HALJDHEKNFG;
class JGLJBEEOPGD;
class LODKMMPEDHL;
class PAPEJBOGCIC;
class PENCFFBKMNJ;
namespace MoleMole::Config { class ConfigGroupMetaData; }
namespace MoleMole::Config { class ConfigViewObjectTraitBase; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DBMFAFMEKNB_CAAMOMECIFO_OFFSET UNITYSDK_OFFSET(0x170584C0)
#define DBMFAFMEKNB_CKEDPJNGHMI_OFFSET UNITYSDK_OFFSET(0x17057EF0)
#define DBMFAFMEKNB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x170576C0)
#define DBMFAFMEKNB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17057660)
#define DBMFAFMEKNB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17055F10)
#define DBMFAFMEKNB_GAFGKACGGPO_1_OFFSET UNITYSDK_OFFSET(0x17058BD0)
#define DBMFAFMEKNB_GAFGKACGGPO_OFFSET UNITYSDK_OFFSET(0x17058AD0)
#define DBMFAFMEKNB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17055F90)
#define DBMFAFMEKNB_JLBCEOLBCFO_OFFSET UNITYSDK_OFFSET(0x170587A0)
#define DBMFAFMEKNB_KPPDLKPDMLJ_1_OFFSET UNITYSDK_OFFSET(0x170587C0)
#define DBMFAFMEKNB_KPPDLKPDMLJ_OFFSET UNITYSDK_OFFSET(0x170581D0)
#define DBMFAFMEKNB__CTOR_OFFSET UNITYSDK_OFFSET(0x17057EE0)

inline static constexpr unsigned int DBMFAFMEKNB_TypeDefinitionIndex = 72643;

class DBMFAFMEKNB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigViewObjectTraitBase*>* MHHEBKMAOCE; // 0x10
	::System::Collections::Generic::List_1<::CNMGONAFCOM*>* DIIHBHCEDBB; // 0x18
	::PAPEJBOGCIC* MHHMMDHFKLM; // 0x20
	::System::Collections::Generic::List_1<::JGLJBEEOPGD*>* KONPKOIPADB; // 0x28
	::MoleMole::Config::ConfigGroupMetaData* HAHBKPEPHHJ; // 0x30
	::System::Collections::Generic::List_1<::PENCFFBKMNJ*>* CNIFBKFFFCF; // 0x38
	::System::Collections::Generic::List_1<::HALJDHEKNFG*>* ENADIKDICON; // 0x40
	::System::Collections::Generic::List_1<::System::String*>* LACNEOKBAFH; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::PENCFFBKMNJ*>* DLABFJCMBNM; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::CNMGONAFCOM*>* JMJEILHJCAF; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::HALJDHEKNFG*>* LDJMMAIODJN; // 0x60
	::LGEHFNAJBDE DDEPLEFMLCP; // 0x68
	::System::Int32 FFDFJCPOLOL; // 0x6C
	::UnityEngine::Vector3 DPJGEKGHJFE; // 0x70
	::System::Int32 AAIOJHNHBAN; // 0x7C
	::NLNDHCIGEHM FLKDIDBHEMA; // 0x80
	::System::Int32 BCKNMFLILBB; // 0x84

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMFAFMEKNB__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DBMFAFMEKNB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DBMFAFMEKNB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean CKEDPJNGHMI(::System::Int32 LOGLKAEPNIM, ::HALJDHEKNFG*& BIBLFFLKHBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HALJDHEKNFG*&))((::PBYTE)hIl2Cpp + DBMFAFMEKNB_CKEDPJNGHMI_OFFSET))(this, LOGLKAEPNIM, BIBLFFLKHBI);
	}

	::System::Boolean KPPDLKPDMLJ(::System::Int32 MCHKPFJOHDC, ::PENCFFBKMNJ*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PENCFFBKMNJ*&))((::PBYTE)hIl2Cpp + DBMFAFMEKNB_KPPDLKPDMLJ_OFFSET))(this, MCHKPFJOHDC, HBJOMBHDEDL);
	}

	::System::Boolean CAAMOMECIFO(::System::Int32 LINKHBPPJIL, ::CNMGONAFCOM*& BAHHNOIOBAL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CNMGONAFCOM*&))((::PBYTE)hIl2Cpp + DBMFAFMEKNB_CAAMOMECIFO_OFFSET))(this, LINKHBPPJIL, BAHHNOIOBAL);
	}

	::System::Int32 JLBCEOLBCFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMFAFMEKNB_JLBCEOLBCFO_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DBMFAFMEKNB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean KPPDLKPDMLJ_1(::Foundation::ViewObject::SuiteInfo OCIIAMNJGHB, ::PENCFFBKMNJ*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::SuiteInfo, ::PENCFFBKMNJ*&))((::PBYTE)hIl2Cpp + DBMFAFMEKNB_KPPDLKPDMLJ_1_OFFSET))(this, OCIIAMNJGHB, HBJOMBHDEDL);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DBMFAFMEKNB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::CNMGONAFCOM* GAFGKACGGPO(::System::Int32 EGAJLAJNCJL, ::System::Int32 EFMBAGCBEAA)
	{
		return ((::CNMGONAFCOM*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DBMFAFMEKNB_GAFGKACGGPO_OFFSET))(this, EGAJLAJNCJL, EFMBAGCBEAA);
	}

	::CNMGONAFCOM* GAFGKACGGPO_1(::System::Int32 EGAJLAJNCJL)
	{
		return ((::CNMGONAFCOM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBMFAFMEKNB_GAFGKACGGPO_1_OFFSET))(this, EGAJLAJNCJL);
	}
};
