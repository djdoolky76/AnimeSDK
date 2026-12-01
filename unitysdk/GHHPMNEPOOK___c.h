#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NapStreaming { class NapStreamingManager_StreamingPosProvider; }
namespace System { class Action; }

#define GHHPMNEPOOK___C_AMGONJCHJFP_OFFSET UNITYSDK_OFFSET(0x145E8380)
#define GHHPMNEPOOK___C_PLBIFNIIMKK_OFFSET UNITYSDK_OFFSET(0x145E7FB0)
#define GHHPMNEPOOK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x145E7F60)
#define GHHPMNEPOOK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x145E7FA0)

inline static constexpr unsigned int GHHPMNEPOOK___c_TypeDefinitionIndex = 65850;

class GHHPMNEPOOK___c : public ::System::Object
{
public:
	static ::NapStreaming::NapStreamingManager_StreamingPosProvider** StaticGet___9__50_0()
	{
		return (::NapStreaming::NapStreamingManager_StreamingPosProvider**)Il2CppClass::FromTypeDefinitionIndex(GHHPMNEPOOK___c_TypeDefinitionIndex)->GetStaticField(0x4F2F0);
	}
	static ::System::Action** StaticGet___9__37_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GHHPMNEPOOK___c_TypeDefinitionIndex)->GetStaticField(0x4F2F8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GHHPMNEPOOK___c_TypeDefinitionIndex)->GetStaticField(0x4F300);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GHHPMNEPOOK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHPMNEPOOK___C__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 PLBIFNIIMKK()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHPMNEPOOK___C_PLBIFNIIMKK_OFFSET))(this);
	}

	::System::Void AMGONJCHJFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHPMNEPOOK___C_AMGONJCHJFP_OFFSET))(this);
	}
};
