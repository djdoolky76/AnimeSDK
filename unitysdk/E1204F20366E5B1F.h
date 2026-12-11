#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/BlockTerrainTag.h"
#include "unitysdk/B5F5C1F423ABDA43.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E1204F20366E5B1F_A3C9034A195EE5FB_OFFSET UNITYSDK_OFFSET(0xA845130)
#define E1204F20366E5B1F_E0B24095B2C4EBDB_OFFSET UNITYSDK_OFFSET(0xA845780)
#define E1204F20366E5B1F_F2D753E0625B1358_OFFSET UNITYSDK_OFFSET(0xA8453C0)
#define E1204F20366E5B1F_F978FB1A830D93DE_OFFSET UNITYSDK_OFFSET(0xA845480)
#define E1204F20366E5B1F_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA845250)
#define E1204F20366E5B1F__CTOR_OFFSET UNITYSDK_OFFSET(0xA8456D0)

inline static constexpr unsigned int E1204F20366E5B1F_TypeDefinitionIndex = 3228;

class E1204F20366E5B1F : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* B07100AD02CB1E34; // 0x10
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Int32>* B1BD44D3F74A9FAF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1204F20366E5B1F__CTOR_OFFSET))(this);
	}

	::System::Boolean A3C9034A195EE5FB(::System::Int32 F38CEBF9E63719B8, ::System::Int32& F7494A8759395B17)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + E1204F20366E5B1F_A3C9034A195EE5FB_OFFSET))(this, F38CEBF9E63719B8, F7494A8759395B17);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1204F20366E5B1F_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Boolean F2D753E0625B1358(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + E1204F20366E5B1F_F2D753E0625B1358_OFFSET))(this, B63470F42D29D652);
	}

	::System::Void F978FB1A830D93DE(::miHoYo::HYG::BlockTerrainTag AF861BD530DB4C30, ::System::Collections::Generic::List_1<::B5F5C1F423ABDA43>* AD6144B9A655265E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BlockTerrainTag, ::System::Collections::Generic::List_1<::B5F5C1F423ABDA43>*))((::PBYTE)hIl2Cpp + E1204F20366E5B1F_F978FB1A830D93DE_OFFSET))(this, AF861BD530DB4C30, AD6144B9A655265E);
	}

	::System::Boolean E0B24095B2C4EBDB(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::System::Int32& F38CEBF9E63719B8)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::System::Int32&))((::PBYTE)hIl2Cpp + E1204F20366E5B1F_E0B24095B2C4EBDB_OFFSET))(this, B63470F42D29D652, F38CEBF9E63719B8);
	}
};
