#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define FECA0BB80F3C74F8_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0x88015C0)
#define FECA0BB80F3C74F8__CTOR_OFFSET UNITYSDK_OFFSET(0x88015D0)

inline static constexpr unsigned int FECA0BB80F3C74F8_TypeDefinitionIndex = 19273;

class FECA0BB80F3C74F8 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FECA0BB80F3C74F8__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + FECA0BB80F3C74F8_ED3199A04D460530_OFFSET))(this);
	}
};
