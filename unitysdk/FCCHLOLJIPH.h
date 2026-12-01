#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FCCHLOLJIPH_AIJHNDFBAGI_OFFSET UNITYSDK_OFFSET(0x19A6FBD0)
#define FCCHLOLJIPH_JABABBFNHMF_OFFSET UNITYSDK_OFFSET(0x19A70050)
#define FCCHLOLJIPH_KHKOCDLJLLB_OFFSET UNITYSDK_OFFSET(0x19A70340)
#define FCCHLOLJIPH_LDPDHFPJLKB_OFFSET UNITYSDK_OFFSET(0x19A6FE10)
#define FCCHLOLJIPH_MOMFJPLIMMG_OFFSET UNITYSDK_OFFSET(0x19A6F8D0)
#define FCCHLOLJIPH_PGHDNLJEENK_OFFSET UNITYSDK_OFFSET(0x19A70640)

inline static constexpr unsigned int FCCHLOLJIPH_TypeDefinitionIndex = 95858;

class FCCHLOLJIPH : public ::System::Object
{
public:
	static ::System::Void MOMFJPLIMMG(::System::Int32 KEHKNOGKFGJ)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + FCCHLOLJIPH_MOMFJPLIMMG_OFFSET))(KEHKNOGKFGJ);
	}

	static ::System::Void AIJHNDFBAGI(::System::String* LIAHDNCJILF)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + FCCHLOLJIPH_AIJHNDFBAGI_OFFSET))(LIAHDNCJILF);
	}

	static ::System::Void LDPDHFPJLKB(::System::String* LIAHDNCJILF)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + FCCHLOLJIPH_LDPDHFPJLKB_OFFSET))(LIAHDNCJILF);
	}

	static ::System::Void JABABBFNHMF(::System::String* DMAADPLAOLH, ::System::String* OBNNFBBENHA)
	{
		return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FCCHLOLJIPH_JABABBFNHMF_OFFSET))(DMAADPLAOLH, OBNNFBBENHA);
	}

	static ::System::Void KHKOCDLJLLB(::System::Int32 HMDMKNOBEFN, ::System::String* OBNNFBBENHA)
	{
		return ((::System::Void(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + FCCHLOLJIPH_KHKOCDLJLLB_OFFSET))(HMDMKNOBEFN, OBNNFBBENHA);
	}

	static ::System::Void PGHDNLJEENK(::System::Int32 KEHKNOGKFGJ)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + FCCHLOLJIPH_PGHDNLJEENK_OFFSET))(KEHKNOGKFGJ);
	}
};
