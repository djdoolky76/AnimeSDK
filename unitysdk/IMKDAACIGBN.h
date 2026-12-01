#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"
#include "unitysdk/ENJPLIGFAML.h"
#include "unitysdk/IMKDAACIGBN_HLHOLFGOIKG.h"
#include "unitysdk/IMKDAACIGBN_INOAFPFGAHG.h"
#include "unitysdk/LIFNLOCODFM.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class ENGIHJAPLFE;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
template <typename T> class JADMPLAFKJK_1;

#define IMKDAACIGBN_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x166FE540)
#define IMKDAACIGBN_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x166FE1F0)
#define IMKDAACIGBN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x166FE4C0)
#define IMKDAACIGBN_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x166FE2C0)
#define IMKDAACIGBN__CCTOR_OFFSET UNITYSDK_OFFSET(0x166FE240)
#define IMKDAACIGBN__CTOR_OFFSET UNITYSDK_OFFSET(0x166FE3E0)

inline static constexpr unsigned int IMKDAACIGBN_TypeDefinitionIndex = 79579;

class IMKDAACIGBN : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x22B; // 0x0
	::System::Collections::Generic::List_1<::JADMPLAFKJK_1<::MoleMole::HollowChessboard::HollowCell>*>* PCPFJCJECKB; // 0x50
	::ENGIHJAPLFE* AOLPPMDOMAJ; // 0x58
	::System::Collections::Generic::Queue_1<::System::Object*>* GJKLMPIFNJG; // 0x60
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* FHABMGIDPAA; // 0x68
	::IMKDAACIGBN_INOAFPFGAHG JIFKNCGLGNA; // 0x70
	::IMKDAACIGBN_HLHOLFGOIKG EICBCDFBINM; // 0x74
	::ENJPLIGFAML LDPOOPAOEAF; // 0x94
	::System::Int32 DEIOCDNHOPA; // 0x98
	::System::Int32 NOPLNJLOGNJ; // 0x9C
	::LIFNLOCODFM IEDHOPLKLIB; // 0xA0
	::System::Boolean OAMMOMFBOGL; // 0xA4
	::System::Boolean OHLKIANFMNP; // 0xA5
	::System::Boolean LBFAICIFLLK; // 0xA6

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMKDAACIGBN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMKDAACIGBN__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMKDAACIGBN_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMKDAACIGBN_ONCLEAN_OFFSET))(this);
	}

	static ::IMKDAACIGBN* GNKOMIEMKDG()
	{
		return ((::IMKDAACIGBN*(*)())((::PBYTE)hIl2Cpp + IMKDAACIGBN_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMKDAACIGBN_DIOHMLKHOHL_OFFSET))(this);
	}
};
