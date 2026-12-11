#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FBF3DBA2D5159BDA_BD6DA8F4A23406F6_OFFSET UNITYSDK_OFFSET(0xAE5EE00)
#define FBF3DBA2D5159BDA_F1DC965163126F17_OFFSET UNITYSDK_OFFSET(0xAE5EE10)
#define FBF3DBA2D5159BDA__CTOR_OFFSET UNITYSDK_OFFSET(0xAE5EE20)

inline static constexpr unsigned int FBF3DBA2D5159BDA_TypeDefinitionIndex = 5472;

class FBF3DBA2D5159BDA : public ::System::Object
{
public:
	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Tile::TVector2Int>* F893EE2203BB3BB0; // 0x10
	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Tile::TVector2Int>* AC7E907921A767D9; // 0x18

	::System::Void _ctor(::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* ADA4848AFB2BDE26, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* E87DDA19CF557DBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>*))((::PBYTE)hIl2Cpp + FBF3DBA2D5159BDA__CTOR_OFFSET))(this, ADA4848AFB2BDE26, E87DDA19CF557DBF);
	}

	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Tile::TVector2Int>* BD6DA8F4A23406F6()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Tile::TVector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBF3DBA2D5159BDA_BD6DA8F4A23406F6_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Tile::TVector2Int>* F1DC965163126F17()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Tile::TVector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBF3DBA2D5159BDA_F1DC965163126F17_OFFSET))(this);
	}
};
