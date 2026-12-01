#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONEKPFIPPLC.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GGKCCGFDMEH_BBJMIJHIHHE_OFFSET UNITYSDK_OFFSET(0x17E072D0)
#define GGKCCGFDMEH_IFDPCDEKDCD_OFFSET UNITYSDK_OFFSET(0x17E07610)
#define GGKCCGFDMEH_JFBJEJIFJKJ_OFFSET UNITYSDK_OFFSET(0x17E07530)
#define GGKCCGFDMEH_JHMNDHGGBFN_OFFSET UNITYSDK_OFFSET(0x17E07360)
#define GGKCCGFDMEH_LMEKPFNFCKD_OFFSET UNITYSDK_OFFSET(0x17E06EC0)
#define GGKCCGFDMEH_MFLGIGGJJIO_OFFSET UNITYSDK_OFFSET(0x17E075B0)
#define GGKCCGFDMEH_OJEDBHGLFMB_OFFSET UNITYSDK_OFFSET(0x17E07280)
#define GGKCCGFDMEH_PFOFGMLJHFP_OFFSET UNITYSDK_OFFSET(0x17E07410)
#define GGKCCGFDMEH__CTOR_OFFSET UNITYSDK_OFFSET(0x17E06D90)

inline static constexpr unsigned int GGKCCGFDMEH_TypeDefinitionIndex = 86380;

class GGKCCGFDMEH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* NDKBHKPLECD; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* JMKFMLCNFMA; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* JGFGDNHAKDP; // 0x20
	::System::Single DGGFGAOBPMG; // 0x28
	::System::Int32 EIOJEPAAOHL; // 0x2C
	::System::Single NIKOLDGHKPA; // 0x30
	::ONEKPFIPPLC BLJEEELFHKL; // 0x34
	::System::Int32 HHFBLJNHIMI; // 0x38
	::System::Int32 HJDIMMPCLOD; // 0x3C
	::System::Single FBMADFOBKAL; // 0x40
	::System::Boolean CAFDHPPMGHJ; // 0x44
	::System::Byte _padding0[0x3];
	::System::Single MKOAOGDHNLC; // 0x48

	::System::Void _ctor(::System::Int32 CPHJOACCOKO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGKCCGFDMEH__CTOR_OFFSET))(this, CPHJOACCOKO);
	}

	::System::Void LMEKPFNFCKD(::System::Int32 CPHJOACCOKO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGKCCGFDMEH_LMEKPFNFCKD_OFFSET))(this, CPHJOACCOKO);
	}

	::System::Boolean OJEDBHGLFMB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKCCGFDMEH_OJEDBHGLFMB_OFFSET))(this);
	}

	::System::Int32 BBJMIJHIHHE(::System::Int32 FPLMBLAFNGC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGKCCGFDMEH_BBJMIJHIHHE_OFFSET))(this, FPLMBLAFNGC);
	}

	::System::Boolean JHMNDHGGBFN(::System::Single& MKGFMOECJJN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + GGKCCGFDMEH_JHMNDHGGBFN_OFFSET))(this, MKGFMOECJJN);
	}

	::System::Boolean PFOFGMLJHFP(::System::Int32 FPLMBLAFNGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGKCCGFDMEH_PFOFGMLJHFP_OFFSET))(this, FPLMBLAFNGC);
	}

	::System::Void JFBJEJIFJKJ(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GGKCCGFDMEH_JFBJEJIFJKJ_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Single MFLGIGGJJIO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKCCGFDMEH_MFLGIGGJJIO_OFFSET))(this);
	}

	::System::Boolean IFDPCDEKDCD(::System::Single JIFKLPMPILA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GGKCCGFDMEH_IFDPCDEKDCD_OFFSET))(this, JIFKLPMPILA);
	}
};
