#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NINHKDODCBA_CREATEOP_OFFSET UNITYSDK_OFFSET(0x12080120)
#define NINHKDODCBA_FAPGFIHPEKG_OFFSET UNITYSDK_OFFSET(0x12080240)
#define NINHKDODCBA__CTOR_OFFSET UNITYSDK_OFFSET(0x12080090)

inline static constexpr unsigned int NINHKDODCBA_TypeDefinitionIndex = 45652;

class NINHKDODCBA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NINHKDODCBA__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NINHKDODCBA_CREATEOP_OFFSET))(this);
	}

	static ::System::Void FAPGFIHPEKG(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* GBGLIHIABPJ, ::System::String* AHOIOMFNLAC, ::System::Collections::Generic::List_1<::System::String*>* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>*, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + NINHKDODCBA_FAPGFIHPEKG_OFFSET))(GBGLIHIABPJ, AHOIOMFNLAC, PHHDCIKMJBO);
	}
};
