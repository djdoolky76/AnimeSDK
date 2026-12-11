#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/ComponentType.h"

namespace System { class Type; }

#define B5495A65AA7E2204_AC893746CA6E13AF_OFFSET UNITYSDK_OFFSET(0xAD06250)
#define B5495A65AA7E2204_B6905B21368BA5BC_OFFSET UNITYSDK_OFFSET(0xAD06220)
#define B5495A65AA7E2204_E347004358F416E5_OFFSET UNITYSDK_OFFSET(0xAD06270)
#define B5495A65AA7E2204_F1FA88C58AB20B58_OFFSET UNITYSDK_OFFSET(0xAD06260)
#define B5495A65AA7E2204_F8C8844D9633B4B7_OFFSET UNITYSDK_OFFSET(0xAD06210)
#define B5495A65AA7E2204__CTOR_OFFSET UNITYSDK_OFFSET(0xAD06230)

inline static constexpr unsigned int B5495A65AA7E2204_TypeDefinitionIndex = 4946;

class B5495A65AA7E2204 : public ::System::Object
{
public:
	::System::Type* AB31365F603B6839; // 0x10
	::System::Single F726D3C66C8DD1B2; // 0x18
	::System::UInt16 E2FC5FDC434B391D; // 0x1C
	::miHoYo::HYG::Entities::ComponentType ECFBF812739DE1FD; // 0x1E
	::System::Boolean BEB2601E06582E01; // 0x1F

	::System::Void _ctor(::System::Type* E753E48A13C66047, ::miHoYo::HYG::Entities::ComponentType A446996F50BA2D0B, ::System::UInt16 BE02A34761D9C9AC, ::System::Boolean A3E8D0932FD03667, ::System::Single A5CF78B805249F37)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::miHoYo::HYG::Entities::ComponentType, ::System::UInt16, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + B5495A65AA7E2204__CTOR_OFFSET))(this, E753E48A13C66047, A446996F50BA2D0B, BE02A34761D9C9AC, A3E8D0932FD03667, A5CF78B805249F37);
	}

	::System::Boolean F8C8844D9633B4B7()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B5495A65AA7E2204_F8C8844D9633B4B7_OFFSET))(this);
	}

	::System::UInt16 B6905B21368BA5BC()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + B5495A65AA7E2204_B6905B21368BA5BC_OFFSET))(this);
	}

	::System::Type* AC893746CA6E13AF()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + B5495A65AA7E2204_AC893746CA6E13AF_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::ComponentType F1FA88C58AB20B58()
	{
		return ((::miHoYo::HYG::Entities::ComponentType(*)(::PVOID))((::PBYTE)hIl2Cpp + B5495A65AA7E2204_F1FA88C58AB20B58_OFFSET))(this);
	}

	::System::Single E347004358F416E5()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + B5495A65AA7E2204_E347004358F416E5_OFFSET))(this);
	}
};
