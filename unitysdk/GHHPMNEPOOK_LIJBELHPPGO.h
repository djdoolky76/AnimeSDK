#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class PFIABOEBCAJ;

#define GHHPMNEPOOK_LIJBELHPPGO_LDDENAEGGFK_OFFSET UNITYSDK_OFFSET(0x13B8F740)
#define GHHPMNEPOOK_LIJBELHPPGO__CTOR_OFFSET UNITYSDK_OFFSET(0x13B8F730)

inline static constexpr unsigned int GHHPMNEPOOK_LIJBELHPPGO_TypeDefinitionIndex = 65846;

class GHHPMNEPOOK_LIJBELHPPGO : public ::System::Object
{
public:
	::PFIABOEBCAJ* ABLIMBCJIAG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHPMNEPOOK_LIJBELHPPGO__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask LDDENAEGGFK(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GHHPMNEPOOK_LIJBELHPPGO_LDDENAEGGFK_OFFSET))(this, PJDJEOFHLGM);
	}
};
