#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/OMAKJGHNPNN.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KEDCOKJFHKA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0xFF25750)
#define KEDCOKJFHKA__CTOR_OFFSET UNITYSDK_OFFSET(0xFF25740)

inline static constexpr unsigned int KEDCOKJFHKA_TypeDefinitionIndex = 66131;

class KEDCOKJFHKA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* MKGDNCCICON; // 0x10
	::System::Action* IMOEPEFCCHA; // 0x18
	::System::Int32 PPHNNAPABMB; // 0x20
	::OMAKJGHNPNN JLDFJPCEBEC; // 0x24
	::System::UInt64 CJPMNOBEJLE; // 0x28
	::System::Int32 KGOICPLLHNG; // 0x30
	::System::Boolean PIKMNJLABNI; // 0x34
	::System::Boolean POJJMOFGENP; // 0x35
	::System::Boolean IOLPPDEDKJK; // 0x36
	::System::Boolean IIEPPKPKOPK; // 0x37

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDCOKJFHKA__CTOR_OFFSET))(this);
	}

	::KEDCOKJFHKA* DFKGBHLNJNB()
	{
		return ((::KEDCOKJFHKA*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDCOKJFHKA_DFKGBHLNJNB_OFFSET))(this);
	}
};
