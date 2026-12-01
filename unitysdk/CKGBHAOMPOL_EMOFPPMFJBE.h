#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MEFOOHMCOBI;
namespace System { class String; }

#define CKGBHAOMPOL_EMOFPPMFJBE_EEOEGJNFMLM_OFFSET UNITYSDK_OFFSET(0x17BE31E0)
#define CKGBHAOMPOL_EMOFPPMFJBE__CTOR_OFFSET UNITYSDK_OFFSET(0x17BE31D0)

inline static constexpr unsigned int CKGBHAOMPOL_EMOFPPMFJBE_TypeDefinitionIndex = 86055;

class CKGBHAOMPOL_EMOFPPMFJBE : public ::System::Object
{
public:
	::MEFOOHMCOBI* KDGLIEKCDJB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGBHAOMPOL_EMOFPPMFJBE__CTOR_OFFSET))(this);
	}

	::System::Boolean EEOEGJNFMLM(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CKGBHAOMPOL_EMOFPPMFJBE_EEOEGJNFMLM_OFFSET))(this, GDNBCIDDGGF);
	}
};
