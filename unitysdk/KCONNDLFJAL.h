#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;
namespace MoleMole { class InLevelAvatarDataItem; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KCONNDLFJAL_FIALDHGCOIE_OFFSET UNITYSDK_OFFSET(0x10B854D0)
#define KCONNDLFJAL_HBDGFJNGEHB_1_OFFSET UNITYSDK_OFFSET(0x10B853A0)
#define KCONNDLFJAL_HBDGFJNGEHB_OFFSET UNITYSDK_OFFSET(0x10B85270)
#define KCONNDLFJAL_MHECMPAPLKO_OFFSET UNITYSDK_OFFSET(0x10B85680)

inline static constexpr unsigned int KCONNDLFJAL_TypeDefinitionIndex = 42592;

class KCONNDLFJAL : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::String*>* HBDGFJNGEHB(::MoleMole::InLevelAvatarDataItem* HLLEHLGFIEG)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::MoleMole::InLevelAvatarDataItem*))((::PBYTE)hIl2Cpp + KCONNDLFJAL_HBDGFJNGEHB_OFFSET))(HLLEHLGFIEG);
	}

	static ::System::Collections::Generic::List_1<::System::String*>* HBDGFJNGEHB_1(::OMAEGAOCBAK* LLPMBGMJFLN)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + KCONNDLFJAL_HBDGFJNGEHB_1_OFFSET))(LLPMBGMJFLN);
	}

	static ::System::Int32 FIALDHGCOIE(::System::Int32 CPODGBJINKA)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + KCONNDLFJAL_FIALDHGCOIE_OFFSET))(CPODGBJINKA);
	}

	static ::System::Void MHECMPAPLKO(::System::Int32 FGBCNEKADBK, ::System::Int32& FDKCBIKPBCE, ::System::Int32& HNIJNFGKKIB, ::System::Int32& EBOENJGKDGB, ::System::Int32& CCIABPMBGNP)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + KCONNDLFJAL_MHECMPAPLKO_OFFSET))(FGBCNEKADBK, FDKCBIKPBCE, HNIJNFGKKIB, EBOENJGKDGB, CCIABPMBGNP);
	}
};
