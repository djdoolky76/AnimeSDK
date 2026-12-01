#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFJCCMILGPO;
class EHKAKHCIPKA;
class PMAFOHCKOLP;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
template <typename T> class GNLPHIKEIML_1;

#define IAIINENKGPK_BDKBEOPMFFB_OFFSET UNITYSDK_OFFSET(0x18A25440)
#define IAIINENKGPK_FDNNOLDHABB_OFFSET UNITYSDK_OFFSET(0x18A25B50)
#define IAIINENKGPK_JBKEFPOABDE_OFFSET UNITYSDK_OFFSET(0x18A251D0)
#define IAIINENKGPK_JEEPLLBJAGM_OFFSET UNITYSDK_OFFSET(0x18A254D0)
#define IAIINENKGPK_KHIAMPFGJII_OFFSET UNITYSDK_OFFSET(0x18A25C70)
#define IAIINENKGPK_LILPFJOBALP_OFFSET UNITYSDK_OFFSET(0x18A255D0)
#define IAIINENKGPK__CTOR_OFFSET UNITYSDK_OFFSET(0x18A25060)

inline static constexpr unsigned int IAIINENKGPK_TypeDefinitionIndex = 67762;

class IAIINENKGPK : public ::System::Object
{
public:
	::DFJCCMILGPO* OHDIKOGDIDM; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::PMAFOHCKOLP*>* MDAINJBPIMP; // 0x18
	::System::Collections::Generic::HashSet_1<::System::Int32>* MGEAPHNNEOJ; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* HIENOJIIHDJ; // 0x28
	::System::Boolean BBPDDIAAEKH; // 0x30

	::System::Void _ctor(::DFJCCMILGPO* OHDIKOGDIDM)
	{
		return ((::System::Void(*)(::PVOID, ::DFJCCMILGPO*))((::PBYTE)hIl2Cpp + IAIINENKGPK__CTOR_OFFSET))(this, OHDIKOGDIDM);
	}

	::System::Void JBKEFPOABDE(::GNLPHIKEIML_1<::System::Int32>* JGNJHJENPCB)
	{
		return ((::System::Void(*)(::PVOID, ::GNLPHIKEIML_1<::System::Int32>*))((::PBYTE)hIl2Cpp + IAIINENKGPK_JBKEFPOABDE_OFFSET))(this, JGNJHJENPCB);
	}

	::System::Void BDKBEOPMFFB(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + IAIINENKGPK_BDKBEOPMFFB_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void JEEPLLBJAGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAIINENKGPK_JEEPLLBJAGM_OFFSET))(this);
	}

	::System::Void LILPFJOBALP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAIINENKGPK_LILPFJOBALP_OFFSET))(this);
	}

	::System::Void FDNNOLDHABB(::System::Int32 JGHJGDNDAKH, ::System::Action* FFDNJDJJFBJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + IAIINENKGPK_FDNNOLDHABB_OFFSET))(this, JGHJGDNDAKH, FFDNJDJJFBJ);
	}

	::System::Void KHIAMPFGJII(::System::Int32 JGHJGDNDAKH, ::System::Action* FFDNJDJJFBJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + IAIINENKGPK_KHIAMPFGJII_OFFSET))(this, JGHJGDNDAKH, FFDNJDJJFBJ);
	}
};
