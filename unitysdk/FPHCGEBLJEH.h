#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFJCCMILGPO;
class EHKAKHCIPKA;
class LIEDKGOHBCB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FPHCGEBLJEH_HMKJPANDLEH_OFFSET UNITYSDK_OFFSET(0x1C7E66C0)
#define FPHCGEBLJEH_OELCHCFKJBB_OFFSET UNITYSDK_OFFSET(0x1C7E6390)
#define FPHCGEBLJEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7E62D0)

inline static constexpr unsigned int FPHCGEBLJEH_TypeDefinitionIndex = 71402;

class FPHCGEBLJEH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::EHKAKHCIPKA*>* JACBJFOKBBF; // 0x10
	::System::Collections::Generic::List_1<::LIEDKGOHBCB*>* IELBKLPMJLE; // 0x18
	::DFJCCMILGPO* OHDIKOGDIDM; // 0x20

	::System::Void _ctor(::DFJCCMILGPO* OHDIKOGDIDM)
	{
		return ((::System::Void(*)(::PVOID, ::DFJCCMILGPO*))((::PBYTE)hIl2Cpp + FPHCGEBLJEH__CTOR_OFFSET))(this, OHDIKOGDIDM);
	}

	::System::Collections::Generic::List_1<::LIEDKGOHBCB*>* OELCHCFKJBB()
	{
		return ((::System::Collections::Generic::List_1<::LIEDKGOHBCB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPHCGEBLJEH_OELCHCFKJBB_OFFSET))(this);
	}

	::System::Void HMKJPANDLEH(::System::Int32 PPIDKCEINMM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FPHCGEBLJEH_HMKJPANDLEH_OFFSET))(this, PPIDKCEINMM);
	}
};
