#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::ChessStateMachine { class ChessSMPathMap; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BHJBDJKIEGF_FEIKCKEKFEM_OFFSET UNITYSDK_OFFSET(0x17DEE4A0)
#define BHJBDJKIEGF_FPHOGHABFBB_OFFSET UNITYSDK_OFFSET(0x167689B0)
#define BHJBDJKIEGF_PIFIJBKEEDK_1_OFFSET UNITYSDK_OFFSET(0x17DEE850)
#define BHJBDJKIEGF_PIFIJBKEEDK_OFFSET UNITYSDK_OFFSET(0x17DEE590)
#define BHJBDJKIEGF__CCTOR_OFFSET UNITYSDK_OFFSET(0x17DEE490)
#define BHJBDJKIEGF__CTOR_OFFSET UNITYSDK_OFFSET(0x17DEE480)

inline static constexpr unsigned int BHJBDJKIEGF_TypeDefinitionIndex = 89181;

class BHJBDJKIEGF : public ::System::Object
{
public:
	static ::MoleMole::ChessStateMachine::ChessSMPathMap** StaticGet_EKCLGHLPPCL()
	{
		return (::MoleMole::ChessStateMachine::ChessSMPathMap**)Il2CppClass::FromTypeDefinitionIndex(BHJBDJKIEGF_TypeDefinitionIndex)->GetStaticField(0x4EDC0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHJBDJKIEGF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BHJBDJKIEGF__CCTOR_OFFSET))();
	}

	static ::MoleMole::ChessStateMachine::ChessSMPathMap* FEIKCKEKFEM()
	{
		return ((::MoleMole::ChessStateMachine::ChessSMPathMap*(*)())((::PBYTE)hIl2Cpp + BHJBDJKIEGF_FEIKCKEKFEM_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::String*>* PIFIJBKEEDK(::System::String* FMAEDINIOCK, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + BHJBDJKIEGF_PIFIJBKEEDK_OFFSET))(FMAEDINIOCK, BIOCAHKFBAA);
	}

	static ::System::Collections::Generic::List_1<::System::String*>* PIFIJBKEEDK_1(::System::Collections::Generic::List_1<::System::String*>* IFEDGMPFEGB, ::System::String* FMAEDINIOCK, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + BHJBDJKIEGF_PIFIJBKEEDK_1_OFFSET))(IFEDGMPFEGB, FMAEDINIOCK, BIOCAHKFBAA);
	}

	static ::Foundation::AssetPath FPHOGHABFBB()
	{
		return ((::Foundation::AssetPath(*)())((::PBYTE)hIl2Cpp + BHJBDJKIEGF_FPHOGHABFBB_OFFSET))();
	}
};
