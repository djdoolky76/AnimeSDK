#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UICloudController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KLIFOMMIHHD_CMEAKDMBDLE_OFFSET UNITYSDK_OFFSET(0x180AAF80)
#define KLIFOMMIHHD_GIPGLLDENLI_OFFSET UNITYSDK_OFFSET(0x180AAD50)
#define KLIFOMMIHHD_HNLAMKHLIBJ_OFFSET UNITYSDK_OFFSET(0x180AB270)
#define KLIFOMMIHHD_LFCPFBAALIB_OFFSET UNITYSDK_OFFSET(0x180AB560)
#define KLIFOMMIHHD__CCTOR_OFFSET UNITYSDK_OFFSET(0x180AACC0)

inline static constexpr unsigned int KLIFOMMIHHD_TypeDefinitionIndex = 39802;

class KLIFOMMIHHD : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::MoleMole::UICloudController*>** StaticGet_NLPLPAHBBLK()
	{
		return (::System::Collections::Generic::List_1<::MoleMole::UICloudController*>**)Il2CppClass::FromTypeDefinitionIndex(KLIFOMMIHHD_TypeDefinitionIndex)->GetStaticField(0x51F00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLIFOMMIHHD__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::Object*>* GIPGLLDENLI()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + KLIFOMMIHHD_GIPGLLDENLI_OFFSET))();
	}

	static ::System::Void CMEAKDMBDLE(::MoleMole::UICloudController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::MoleMole::UICloudController*))((::PBYTE)hIl2Cpp + KLIFOMMIHHD_CMEAKDMBDLE_OFFSET))(KALKEPJLGIN);
	}

	static ::System::Void HNLAMKHLIBJ(::MoleMole::UICloudController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::MoleMole::UICloudController*))((::PBYTE)hIl2Cpp + KLIFOMMIHHD_HNLAMKHLIBJ_OFFSET))(KALKEPJLGIN);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::UICloudController*>* LFCPFBAALIB()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::UICloudController*>*(*)())((::PBYTE)hIl2Cpp + KLIFOMMIHHD_LFCPFBAALIB_OFFSET))();
	}
};
